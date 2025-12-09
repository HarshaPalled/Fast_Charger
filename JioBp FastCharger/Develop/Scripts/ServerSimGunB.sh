##!/bin/bash

## MQTT broker details
#broker="localhost"
#port=1883

#delay_seconds=1

#topics=("vsecc/connector/2/em/transferred_energy" "vsecc/connector/2/ev/time_to_full_soc" "vsecc/connector/2/ev/soc" "vsecc/connector/2/pe/measured_voltage" "vsecc/connector/2/pe/measured_current" "vsecc/connector/2/ocpp/cost") #All
##topics=("vsecc/connector/2/em/transferred_energy") #kWh
##topics=("vsecc/connector/2/ev/time_to_full_soc") #Min
##topics=("vsecc/connector/2/pe/measured_voltage") #V
##topics=("vsecc/connector/2/pe/measured_current") #A

#charging_messages=("356.123456" "648" "481" "53.456789" "840" "301.353" "78.143" "9000.3535" "899.2372" "233")  #kWh
#charging_messages_length=${#charging_messages[@]}

#cp_state_messages=("state_a" "state_b" "state_c")
#cp_state_messages_length=${#cp_state_messages[@]}

#cp_state_topics_list=("vsecc/connector/2/ev/cp_state" "vsecc/connector/2/ev/cp_state" )

#messages=("state_a" "state_b" "state_c")

#battery_State_topic="vsecc/connector/2/ev/soc" #SoC

#cost_topic="vsecc/connector/2/ocpp/cost" #Cost
#cost_topic_messages=("32.42 INR" "32.422121 EUR" "9737.63423 INR" "2762.63 INR" "736.63 INR")
#cost_topic_messages_length=${#cost_topic_messages[@]}

#charging_session_state_topic="vsecc/connector/2/status/charging_session_state" #ChargingSessionState
#charging_session_state_messages=("Charging" "Authorzed")
#charging_session_state_messages_length=${#charging_session_state_messages[@]}

## Function to publish messages for a given topic list
#publish_messages_for_topic_list() {
#    local topic_list=("$@")

#    for topic in "${topic_list[@]}"; do
#    	echo $topic
#        for message in "${cp_state_messages[@]}"; do
#            # Publish the message to the current topic
#            echo "Publishing to '$topic '$message"
#            mosquitto_pub -h "$broker" -p "$port" -t "$topic" -m "$message"

#            sleep $delay_seconds
#        done
#    done
#}

#generate_random_message() {
#    local battery_level=$(( ( RANDOM % 100 )  + 1 ))
#    local topic="$1"
#    random_index=$((RANDOM % charging_messages_length))
#    random_element=${charging_messages[random_index]}
#    local message="$random_element"
#    echo "Publishing message '$message' to topic '$topic'"
#    mosquitto_pub -h "$broker" -p "$port" -t "$topic" -m "$message"
#    mosquitto_pub -h "$broker" -p "$port" -t "$battery_State_topic" -m "$battery_level"
#    local random_index_cost=$((RANDOM % cost_topic_messages_length))
#    local random_cost=${cost_topic_messages[random_index_cost]}
#    mosquitto_pub -h "$broker" -p "$port" -t "$cost_topic" -m "$random_cost"
    
#    local random_index_charging_state=$((RANDOM % charging_session_state_messages_length))
#    local random_charging_state=${charging_session_state_messages[random_index_charging_state]}
#    mosquitto_pub -h "$broker" -p "$port" -t "$charging_session_state_topic" -m "$random_charging_state"
#}

#publish_messages_for_topic_list "${cp_state_topics_list[@]}"

## Publish messages for the specified topics indefinitely
#while true; do
#    for topic in "${topics[@]}"; do
#        generate_random_message "$topic"
#        sleep "$delay_seconds"
#    done
#done
#!/bin/bash

# MQTT broker details
broker="localhost"
port=1883

delay_seconds=2  # Increase delay to see output clearly

# Define topics and messages
topics=("vsecc/connector/1/em/transferred_energy" "vsecc/connector/2/ev/time_to_full_soc" "vsecc/connector/2/ev/soc" "vsecc/connector/2/pe/measured_voltage" "vsecc/connector/2/pe/measured_current" "vsecc/connector/2/ocpp/cost")
authorization_state_messages=("deauthorized" "authorized" "pending")
authorization_state_topic="vsecc/connector/2/status/charging_authorization_state"
last_authorization_state=""
charging_messages=("356.123456" "648" "481" "53.456789" "840" "301.353" "78.143" "9000.3535" "899.2372" "233")
charging_messages_length=${#charging_messages[@]}

cp_state_messages=("state_a" "state_b" "state_c" "state_e" "state_f")
cp_state_messages_length=${#cp_state_messages[@]}

cp_state_topic="vsecc/connector/2/ev/cp_state" # CP state topic

battery_State_topic="vsecc/connector/2/ev/soc" # SoC

cost_topic="vsecc/connector/2/ocpp/cost" # Cost
cost_topic_messages=("32.42 INR" "32.422121 EUR" "9737.63423 INR" "2762.63 INR" "736.63 INR")
cost_topic_messages_length=${#cost_topic_messages[@]}

charging_session_state_topic="vsecc/connector/2/status/charging_session_state" # ChargingSessionState
charging_session_state_messages=("VSECCLIB_SST_ISO_CurrentDemand" "SessionStop")
charging_session_state_messages_length=${#charging_session_state_messages[@]}

live_voltage_GunA_topic="VOLTAGE_2ND_1"
live_current_GunA_topic="CURRENT_2ND_1"
live_voltage_GunB_topic="VOLTAGE_2ND_2"
live_current_GunB_topic="CURRENT_2ND_2"

voltage_current_messages=("12" "34" "43" "65" "87" "90" "17" "28" "32" "64")
voltage_current_messages_length=${#voltage_current_messages[@]}

# New topics for requested voltage and current
requested_voltage_topic="vsecc/connector/2/ev/requested_voltage"  # Requested voltage in Volts from the EV
requested_current_topic="vsecc/connector/2/ev/requested_current"  # Requested current in Amperes from the EV
requested_voltage_current_messages=("495.0" "500.5" "510.0" "490.7" "485.2")
requested_voltage_current_messages_length=${#requested_voltage_current_messages[@]}

# Emergency button topic
emergency_button_topic="vsecc/io/d_in/7/value"
emergency_button_last_value=""

# OCPP Transaction ID topic
transaction_id_topic="vsecc/connector/2/ocpp/transaction_id"
transaction_ids=("12af8962" "34ef8762" "")  # Sample transaction IDs, empty string represents invalid/cleared
transaction_ids_length=${#transaction_ids[@]}

# Initialize index for CP state
cp_state_index=0

# Function to publish a message to a specific topic
publish_message() {
    local topic="$1"
    local message="$2"
    echo "Publishing message '$message' to topic '$topic'"
    mosquitto_pub -h "$broker" -p "$port" -t "$topic" -m "$message"
}

# Function to publish a random CP state
publish_cp_state() {
    local cp_state=${cp_state_messages[$cp_state_index]}
    publish_message "$cp_state_topic" "$cp_state"

    # Move to the next state in sequence
    cp_state_index=$(( (cp_state_index + 1) % cp_state_messages_length ))
}

# Function to publish a random OCPP transaction ID
publish_transaction_id() {
    local random_index=$((RANDOM % transaction_ids_length))
    local transaction_id=${transaction_ids[$random_index]}

    # Publish the transaction ID or an empty string if it's invalid
    if [ -n "$transaction_id" ]; then
        echo "Publishing valid transaction ID: $transaction_id"
    else
        echo "Publishing empty transaction ID (invalid/cleared)"
    fi
    publish_message "$transaction_id_topic" "$transaction_id"
}

# Function to generate and publish random messages for various topics
generate_random_message() {
    local battery_level=$(( ( RANDOM % 100 )  + 1 ))
    local topic="$1"
    local random_index=$((RANDOM % charging_messages_length))
    local random_element=${charging_messages[random_index]}
    publish_message "$topic" "$random_element"
    publish_message "$battery_State_topic" "$battery_level"

    local random_index_cost=$((RANDOM % cost_topic_messages_length))
    local random_cost=${cost_topic_messages[random_index_cost]}
    publish_message "$cost_topic" "$random_cost"


    local random_index_voltage_current=$((RANDOM % voltage_current_messages_length))
    local random_voltage_current=${voltage_current_messages[random_index_voltage_current]}
    publish_message "$live_voltage_GunA_topic" "$random_voltage_current"

    random_index_voltage_current=$((RANDOM % voltage_current_messages_length))
    random_voltage_current=${voltage_current_messages[random_index_voltage_current]}
    publish_message "$live_voltage_GunB_topic" "$random_voltage_current"

    random_index_voltage_current=$((RANDOM % voltage_current_messages_length))
    random_voltage_current=${voltage_current_messages[random_index_voltage_current]}
    publish_message "$live_current_GunA_topic" "$random_voltage_current"

    random_index_voltage_current=$((RANDOM % voltage_current_messages_length))
    random_voltage_current=${voltage_current_messages[random_index_voltage_current]}
    publish_message "$live_current_GunB_topic" "$random_voltage_current"

    # Publishing requested voltage and current
    random_index_voltage_current=$((RANDOM % requested_voltage_current_messages_length))
    local requested_voltage=${requested_voltage_current_messages[random_index_voltage_current]}
    publish_message "$requested_voltage_topic" "$requested_voltage"

    random_index_voltage_current=$((RANDOM % requested_voltage_current_messages_length))
    local requested_current=${requested_voltage_current_messages[random_index_voltage_current]}
    publish_message "$requested_current_topic" "$requested_current"
}

# Function to check the emergency button state and trigger a pop-up if pressed
check_emergency_button() {
    echo "Checking emergency button state..."

    # Check if variables are set
    echo "Broker: $broker"
    echo "Port: $port"
    echo "Topic: $emergency_button_topic"

    # Get the current state of the emergency button
    publish_message "$emergency_button_topic" "0"
    sleep "$delay_seconds"
    publish_message "$emergency_button_topic" "1"
}

# Function to publish authorization state only if it has changed
publish_authorization_state() {
    local new_authorization_state="$1"

    if [ "$new_authorization_state" != "$last_authorization_state" ]; then
        echo "Publishing new authorization state: $new_authorization_state to topic: $authorization_state_topic"
        publish_message "$authorization_state_topic" "$new_authorization_state"
        last_authorization_state="$new_authorization_state"
    else
        echo "Authorization state has not changed. No publishing required."
    fi
}

# Publish initial readiness message
echo "Publishing initial readiness message..."
publish_message "vsecc/readiness" "ready"

# Main loop to publish random messages and check the emergency button
while true; do
    echo "Starting new cycle..."
    # sleep "$delay_seconds"


    # Publish CP state in sequence
    #mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_a"
    #publish_cp_state
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_a"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_a"


    sleep "$delay_seconds"

#    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/status/availability" -m "inoperative"

#    sleep "$delay_seconds"


    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_a"
     sleep "$delay_seconds"
     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_f"
     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_f"

     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/4/value" -m "1"

     sleep "$delay_seconds"

     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/4/value" -m "0"

     sleep "$delay_seconds"
     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/5/value" -m "1"

     sleep "$delay_seconds"

     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/5/value" -m "0"

     sleep "$delay_seconds"

     #Elr Error
     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/6/value" -m "1"

     sleep "$delay_seconds"

     mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/d_in/6/value" -m "0"

    sleep "$delay_seconds"



    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_b"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_b"

    sleep "$delay_seconds"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/status/charging_authorization_state" -m "authorized"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/status/charging_authorization_state" -m "authorized"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/status/charging_session_state" -m "VSECCLIB_SST_ISO_CurrentDemand"

    # for topic in "${topics[@]}"; do
    #     generate_random_message "$topic"

    #     sleep "$delay_seconds"
    # done
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_c"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_c"

    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/io/t_in/3/temperature" -m "35"


    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/requested_voltage" -m "12.63"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/requested_current" -m "12.63"

    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_voltage" -m "245.76"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_current" -m "56.63"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/soc" -m "6"
    sleep "2"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_voltage" -m "367.76"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_current" -m "76.63"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/soc" -m "25"

    sleep "2"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_voltage" -m "34.76"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_current" -m "12.63"
        mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/soc" -m "76"

    sleep "2"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_voltage" -m "46.76"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/pe/measured_current" -m "368.63"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/requested_voltage" -m "87.54"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/soc" -m "46"
        mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/em/transferred_energy" -m "58"

    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ocpp/transaction_id" -m "567543"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ocpp/transaction_id" -m "345678"

    sleep "$delay_seconds"
    #vsecc/connector/1/status/components/report_failure
    sleep "$delay_seconds"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_c"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_c"


    sleep "$delay_seconds"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_b"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_b"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/status/charging_authorization_state" -m "deauthorized"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/status/charging_authorization_state" -m "deauthorized"
    sleep "$delay_seconds"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/1/ev/cp_state" -m "state_a"
    mosquitto_pub -h "$broker" -p "$port" -t "vsecc/connector/2/ev/cp_state" -m "state_a"




    # Generate and publish random messages


    # Publish a random OCPP transaction ID
    #publish_transaction_id

    # Check for emergency button press
    #check_emergency_button
done

