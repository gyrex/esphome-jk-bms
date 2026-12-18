#include "jk_rs485_bms.h"

namespace esphome {
namespace jk_rs485_bms {

float uint32_to_float(const uint8_t* byteArray) {
    // Combina los bytes en un uint32_t, asumiendo formato little-endian
    uint32_t uintValue = (static_cast<uint32_t>(byteArray[0]) << 0) |
                         (static_cast<uint32_t>(byteArray[1]) << 8) |
                         (static_cast<uint32_t>(byteArray[2]) << 16) |
                         (static_cast<uint32_t>(byteArray[3]) << 24);

    // Convierte el valor combinado a float
    float floatValue = static_cast<float>(uintValue);

    return floatValue;
}

float int32_to_float(const uint8_t* byteArray) {
    // Combina los bytes en un int32_t, asumiendo formato little-endian
    int32_t intValue = (static_cast<int32_t>(byteArray[0]) << 0) |
                       (static_cast<int32_t>(byteArray[1]) << 8) |
                       (static_cast<int32_t>(byteArray[2]) << 16)|
                       (static_cast<int32_t>(byteArray[3]) << 24);

    // Convierte el valor combinado a float
    float floatValue = static_cast<float>(intValue);

    return floatValue;
}

float uint16_to_float(const uint8_t *byteArray) {
  // Combine the bytes into an int32_t
  uint16_t uintValue = (static_cast<uint16_t>(byteArray[0]) << 0) | (static_cast<uint16_t>(byteArray[1]) << 8);

  float floatValue = static_cast<float>(uintValue);

  return floatValue;
}

float int16_to_float(const uint8_t *byteArray) {
  // Combine the bytes into an int32_t
  int16_t intValue = (static_cast<int16_t>(byteArray[0]) << 0) | (static_cast<int16_t>(byteArray[1]) << 8);

  float floatValue = static_cast<float>(intValue);

  return floatValue;
}


// (JkRS485Bms::JkRS485Bms_init(void) was removed here: dead code, never
// called from anywhere. It unconditionally `new`'d a full set of
// switch/number/sensor objects for every possible entity, leaking whatever
// the Python codegen had already `set_...()`'d (no matching `delete`), and
// would have silently defeated the nullptr-means-"not configured in YAML"
// convention the rest of this file relies on - see the null checks in
// trigger_bms2sniffer_switch16_event/number16_event and
// cell_count_settings_number_ usage.)

void JkRS485Bms::set_disable_pcl_module_switch(JkRS485BmsSwitch *disable_pcl_module_switch) {this->disable_pcl_module_switch_ = disable_pcl_module_switch;}
void JkRS485Bms::set_precharging_switch(JkRS485BmsSwitch *precharging_switch) { this->precharging_switch_ = precharging_switch; }
void JkRS485Bms::set_charging_switch(JkRS485BmsSwitch *charging_switch) { this->charging_switch_ = charging_switch; }
void JkRS485Bms::set_discharging_switch(JkRS485BmsSwitch *discharging_switch) { this->discharging_switch_ = discharging_switch; }
void JkRS485Bms::set_balancing_switch(JkRS485BmsSwitch *balancer_switch) { this->balancer_switch_ = balancer_switch; }
void JkRS485Bms::set_emergency_switch(JkRS485BmsSwitch *emergency_switch) { this->emergency_switch_ = emergency_switch; }
void JkRS485Bms::set_heating_switch(JkRS485BmsSwitch *heating_switch) { this->heating_switch_ = heating_switch; }
void JkRS485Bms::set_display_always_on_switch(JkRS485BmsSwitch *display_always_on_switch) { this->display_always_on_switch_ = display_always_on_switch; }
void JkRS485Bms::set_charging_float_mode_switch(JkRS485BmsSwitch *charging_float_mode_switch) {this->charging_float_mode_switch_ = charging_float_mode_switch;}
void JkRS485Bms::set_disable_temperature_sensors_switch(JkRS485BmsSwitch *disable_temperature_sensors_switch) {this->disable_temperature_sensors_switch_ = disable_temperature_sensors_switch;}
void JkRS485Bms::set_timed_stored_data_switch(JkRS485BmsSwitch *timed_stored_data_switch) {this->timed_stored_data_switch_ = timed_stored_data_switch;}
void JkRS485Bms::set_gps_heartbeat_switch(JkRS485BmsSwitch *gps_heartbeat_switch) {this->gps_heartbeat_switch_ = gps_heartbeat_switch;}
void JkRS485Bms::set_port_selection_switch(JkRS485BmsSwitch *port_selection_switch) {this->port_selection_switch_ = port_selection_switch;}
void JkRS485Bms::set_special_charger_switch(JkRS485BmsSwitch *special_charger_switch) { this->special_charger_switch_ = special_charger_switch;}
void JkRS485Bms::set_smart_sleep_on_switch(JkRS485BmsSwitch *smart_sleep_on_switch) { this->smart_sleep_on_switch_ = smart_sleep_on_switch; }

void JkRS485Bms::set_cell_smart_sleep_voltage_number(JkRS485BmsNumber *cell_smart_sleep_voltage_number)                           { this->cell_smart_sleep_voltage_number_ = cell_smart_sleep_voltage_number; }
void JkRS485Bms::set_cell_undervoltage_protection_number(JkRS485BmsNumber *cell_undervoltage_protection_number)                   { this->cell_undervoltage_protection_number_ = cell_undervoltage_protection_number; }
void JkRS485Bms::set_cell_undervoltage_protection_recovery_number(JkRS485BmsNumber *cell_undervoltage_protection_recovery_number) { this->cell_undervoltage_protection_recovery_number_ = cell_undervoltage_protection_recovery_number; }
void JkRS485Bms::set_cell_overvoltage_protection_number(JkRS485BmsNumber *cell_overvoltage_protection_number)                     { this->cell_overvoltage_protection_number_ = cell_overvoltage_protection_number; }
void JkRS485Bms::set_cell_overvoltage_protection_recovery_number(JkRS485BmsNumber *cell_overvoltage_protection_recovery_number)   { this->cell_overvoltage_protection_recovery_number_ = cell_overvoltage_protection_recovery_number; }
void JkRS485Bms::set_cell_balancing_trigger_voltage_number(JkRS485BmsNumber *cell_balancing_trigger_voltage_number)   { this->cell_balancing_trigger_voltage_number_ = cell_balancing_trigger_voltage_number; }
void JkRS485Bms::set_cell_soc100_voltage_number(JkRS485BmsNumber *cell_soc100_voltage_number)   { this->cell_soc100_voltage_number_ = cell_soc100_voltage_number; }
void JkRS485Bms::set_cell_soc0_voltage_number(JkRS485BmsNumber *cell_soc0_voltage_number)   { this->cell_soc0_voltage_number_ = cell_soc0_voltage_number; }
void JkRS485Bms::set_cell_request_charge_voltage_number(JkRS485BmsNumber *cell_request_charge_voltage_number)   { this->cell_request_charge_voltage_number_ = cell_request_charge_voltage_number; }
void JkRS485Bms::set_cell_request_float_voltage_number(JkRS485BmsNumber *cell_request_float_voltage_number)   { this->cell_request_float_voltage_number_ = cell_request_float_voltage_number; }
void JkRS485Bms::set_cell_power_off_voltage_number(JkRS485BmsNumber *cell_power_off_voltage_number)   { this->cell_power_off_voltage_number_ = cell_power_off_voltage_number; }
void JkRS485Bms::set_cell_balancing_starting_voltage_number(JkRS485BmsNumber *cell_balancing_starting_voltage_number)   { this->cell_balancing_starting_voltage_number_ = cell_balancing_starting_voltage_number; }
void JkRS485Bms::set_max_charging_current_number(JkRS485BmsNumber *max_charging_current_number)   { this->max_charging_current_number_ = max_charging_current_number; }
void JkRS485Bms::set_charging_overcurrent_protection_delay_number(JkRS485BmsNumber *charging_overcurrent_protection_delay_number)   { this->charging_overcurrent_protection_delay_number_ = charging_overcurrent_protection_delay_number; }
void JkRS485Bms::set_charging_overcurrent_protection_recovery_delay_number(JkRS485BmsNumber *charging_overcurrent_protection_recovery_delay_number)   { this->charging_overcurrent_protection_recovery_delay_number_ = charging_overcurrent_protection_recovery_delay_number; }
void JkRS485Bms::set_max_discharging_current_number(JkRS485BmsNumber *max_discharging_current_number)   { this->max_discharging_current_number_ = max_discharging_current_number; }
void JkRS485Bms::set_discharging_overcurrent_protection_delay_number(JkRS485BmsNumber *discharging_overcurrent_protection_delay_number)   { this->discharging_overcurrent_protection_delay_number_ = discharging_overcurrent_protection_delay_number; }
void JkRS485Bms::set_discharging_overcurrent_protection_recovery_delay_number(JkRS485BmsNumber *discharging_overcurrent_protection_recovery_delay_number)   { this->discharging_overcurrent_protection_recovery_delay_number_ = discharging_overcurrent_protection_recovery_delay_number; }
void JkRS485Bms::set_short_circuit_protection_delay_number(JkRS485BmsNumber *short_circuit_protection_delay_number)   { this->short_circuit_protection_delay_number_ = short_circuit_protection_delay_number; }
void JkRS485Bms::set_short_circuit_protection_recovery_delay_number(JkRS485BmsNumber *short_circuit_protection_recovery_delay_number)   { this->short_circuit_protection_recovery_delay_number_ = short_circuit_protection_recovery_delay_number; }
void JkRS485Bms::set_max_balancing_current_number(JkRS485BmsNumber *max_balancing_current_number)   { this->max_balancing_current_number_ = max_balancing_current_number; }

void JkRS485Bms::set_charging_overtemperature_protection_number(JkRS485BmsNumber *charging_overtemperature_protection_number)   { this->charging_overtemperature_protection_number_ = charging_overtemperature_protection_number; }
void JkRS485Bms::set_charging_overtemperature_protection_recovery_number(JkRS485BmsNumber *charging_overtemperature_protection_recovery_number)   { this->charging_overtemperature_protection_recovery_number_ = charging_overtemperature_protection_recovery_number; }
void JkRS485Bms::set_discharging_overtemperature_protection_number(JkRS485BmsNumber *discharging_overtemperature_protection_number)   { this->discharging_overtemperature_protection_number_ = discharging_overtemperature_protection_number; }
void JkRS485Bms::set_discharging_overtemperature_protection_recovery_number(JkRS485BmsNumber *discharging_overtemperature_protection_recovery_number)   { this->discharging_overtemperature_protection_recovery_number_ = discharging_overtemperature_protection_recovery_number; }
void JkRS485Bms::set_charging_lowtemperature_protection_number(JkRS485BmsNumber *charging_lowtemperature_protection_number)   { this->charging_lowtemperature_protection_number_ = charging_lowtemperature_protection_number; }
void JkRS485Bms::set_charging_lowtemperature_protection_recovery_number(JkRS485BmsNumber *charging_lowtemperature_protection_recovery_number)   { this->charging_lowtemperature_protection_recovery_number_ = charging_lowtemperature_protection_recovery_number; }
void JkRS485Bms::set_mos_overtemperature_protection_number(JkRS485BmsNumber *mos_overtemperature_protection_number)   { this->mos_overtemperature_protection_number_ = mos_overtemperature_protection_number; }
void JkRS485Bms::set_mos_overtemperature_protection_recovery_number(JkRS485BmsNumber *mos_overtemperature_protection_recovery_number)   { this->mos_overtemperature_protection_recovery_number_ = mos_overtemperature_protection_recovery_number; }

void JkRS485Bms::set_cell_count_settings_number(JkRS485BmsNumber *cell_count_settings_number)   { this->cell_count_settings_number_ = cell_count_settings_number; }
void JkRS485Bms::set_battery_capacity_total_settings_number(JkRS485BmsNumber *battery_capacity_total_settings_number)   { this->battery_capacity_total_settings_number_ = battery_capacity_total_settings_number; }
void JkRS485Bms::set_precharging_time_from_discharge_number(JkRS485BmsNumber *precharging_time_from_discharge_number)   { this->precharging_time_from_discharge_number_ = precharging_time_from_discharge_number; }

void JkRS485Bms::set_cell_request_charge_voltage_time_number(JkRS485BmsNumber *cell_request_charge_voltage_time_number)   { this->cell_request_charge_voltage_time_number_ = cell_request_charge_voltage_time_number; }
void JkRS485Bms::set_cell_request_float_voltage_time_number(JkRS485BmsNumber *cell_request_float_voltage_time_number)   { this->cell_request_float_voltage_time_number_ = cell_request_float_voltage_time_number; }




static const char *const TAG = "jk_rs485_bms";

static const uint8_t MAX_NO_RESPONSE_COUNT = 10;

static const uint8_t FUNCTION_READ_ALL = 0x06;
static const uint8_t FUNCTION_WRITE_REGISTER = 0x02;

static const uint8_t FRAME_VERSION_JK04 = 0x01;
static const uint8_t FRAME_VERSION_JK02_24S = 0x02;
static const uint8_t FRAME_VERSION_JK02_32S = 0x03;

static const uint8_t ERRORS_SIZE = 24;
static const char *const ERRORS[ERRORS_SIZE] = {
    "Wire resistance",                   // Bit 0
    "MOS OTP",                           // Bit 1
    "Cell quantity",                     // Bit 2
    "Current sensor error",              // Bit 3
    "Cell OVP",                          // Bit 4
    "Battery OVP",                       // Bit 5
    "Charge OCP",                        // Bit 6
    "Charge SCP",                        // Bit 7
    "Charge OTP",                        // Bit 8
    "Charge UTP",                        // Bit 9
    "CPU aux comm error",                // Bit 10
    "Cell UVP",                          // Bit 11
    "Battery UVP",                       // Bit 12
    "Discharge OCP",                     // Bit 13
    "Discharge SCP",                     // Bit 14
    "Discharge OTP",                     // Bit 15
    "Charge MOS",                        // Bit 16
    "Discharge MOS",                     // Bit 17
    "GPS disconneted",                   // Bit 18
    "Modify PWD. in time",               // Bit 19
    "Discharge On Failed",               // Bit 20
    "Battery Over Temp Alarm",           // Bit 21
    "Temperature sensor anomaly",        // Bit 22
    "PLCModule anomaly",                 // Bit 23
};

static const uint8_t OPERATION_MODES_SIZE = 4;
static const char *const OPERATION_MODES[OPERATION_MODES_SIZE] = {
    "Charging enabled",     // 0x00
    "Discharging enabled",  // 0x01
    "Balancer enabled",     // 0x02
    "Battery dropped",      // 0x03
};

static const uint8_t BATTERY_TYPES_SIZE = 3;
static const char *const BATTERY_TYPES[BATTERY_TYPES_SIZE] = {
    "Lithium Iron Phosphate",  // 0x00
    "Ternary Lithium",         // 0x01
    "Lithium Titanate",        // 0x02
};




//void JkRS485Bms::set_parent(JkRS485Sniffer *parent) { 
void JkRS485Bms::set_sniffer_parent(jk_rs485_sniffer::JkRS485Sniffer* parent) {
    if (parent == nullptr) {
        ESP_LOGE(TAG, "Trying to set parent to null");
    } else {
        ESP_LOGD(TAG, "Setting parent");
    }
    this->parent_ = parent;
}

jk_rs485_sniffer::JkRS485Sniffer* JkRS485Bms::get_sniffer_parent(void){
    ESP_LOGD(TAG, "Get sniffer parent");
    return(this->parent_);
}

void JkRS485Bms::trigger_bms2sniffer_event(std::string event, std::uint8_t frame_type) {
  if (this->parent_ != nullptr) {
    this->parent_->handle_bms2sniffer_event(this->address_, event, frame_type);
  }
}

void JkRS485Bms::trigger_bms2sniffer_switch_or_number_uint32_event(std::uint16_t register_address,std::uint8_t third_element_of_frame, std::uint32_t value){
    ESP_LOGD(TAG, "Entering trigger_bms2sniffer_switch_or_number_uint32_event");
    //[0x0000, 0x10,   0x04,  3,  0],

    // Verificación de `this`
    if (this == nullptr) {
        ESP_LOGE(TAG, "switch THIS (this->) is null");
        return;
    }

//    // Log final
    //ESP_LOGD(TAG, "BMS address %02X switch_register_address [32bit] %02X", this->address_, register_address);
    this->parent_->handle_bms2sniffer_switch_or_number_uint32_event(this->address_, third_element_of_frame, register_address, value);
}

void JkRS485Bms::trigger_bms2sniffer_switch_or_number_int32_event(std::uint16_t register_address,std::uint8_t third_element_of_frame, std::int32_t value){
    ESP_LOGD(TAG, "Entering trigger_bms2sniffer_switch_or_number_int32_event");

    // Verificación de `this`
    if (this == nullptr) {
        ESP_LOGE(TAG, "switch THIS (this->) is null");
        return;
    }

//    // Log final
    ESP_LOGD(TAG, "BMS address %02X switch_register_address [32bit] %02X", this->address_, register_address);
    this->parent_->handle_bms2sniffer_switch_or_number_int32_event(this->address_,third_element_of_frame, register_address, value);
}

/*void uint64_to_binary_str(uint64_t value, char *buffer, size_t buffer_size) {
    if (buffer_size < 65) { // 64 bits + 1 for null terminator
        return; // Buffer too small
    }
    buffer[64] = '\0'; // Null terminator
    for (int i = 63; i >= 0; --i) {
        buffer[i] = (value & 1) ? '1' : '0';
        value >>= 1;
    }
}*/

void JkRS485Bms::trigger_bms2sniffer_switch16_event(std::uint16_t register_address,std::uint8_t third_element_of_frame){
    ESP_LOGD(TAG, "Entering trigger_bms2sniffer_switch16_event");

    // Verificación de `this`
    if (this == nullptr) {
        ESP_LOGE(TAG, "switch THIS (this->) is null");
        return;
    }

    uint16_t value_to_send=0;

    if (
      (this->heating_switch_ != nullptr) && (this->heating_switch_->is_ready()) &&
      (this->disable_temperature_sensors_switch_ != nullptr) && (this->disable_temperature_sensors_switch_->is_ready()) &&
      (this->gps_heartbeat_switch_ != nullptr) && (this->gps_heartbeat_switch_->is_ready()) &&
      (this->port_selection_switch_ != nullptr) && (this->port_selection_switch_->is_ready()) &&
      (this->display_always_on_switch_ != nullptr) && (this->display_always_on_switch_->is_ready()) &&
      (this->special_charger_switch_ != nullptr) && (this->special_charger_switch_->is_ready()) &&
      (this->smart_sleep_on_switch_ != nullptr) && (this->smart_sleep_on_switch_->is_ready()) &&
      (this->disable_pcl_module_switch_ != nullptr) && (this->disable_pcl_module_switch_->is_ready()) &&
      (this->timed_stored_data_switch_ != nullptr) && (this->timed_stored_data_switch_->is_ready()) &&
      (this->charging_float_mode_switch_ != nullptr) && (this->charging_float_mode_switch_->is_ready())
    ) {
      value_to_send = this->charging_float_mode_switch_->state;
      value_to_send = (value_to_send << 1) | this->timed_stored_data_switch_->state;
      value_to_send = (value_to_send << 1) | this->disable_pcl_module_switch_->state;
      value_to_send = (value_to_send << 1) | this->smart_sleep_on_switch_->state;
      value_to_send = (value_to_send << 1) | this->special_charger_switch_->state;
      value_to_send = (value_to_send << 1) | this->display_always_on_switch_->state;
      value_to_send = (value_to_send << 1) | this->port_selection_switch_->state;
      value_to_send = (value_to_send << 1) | this->gps_heartbeat_switch_->state;
      value_to_send = (value_to_send << 1) | this->disable_temperature_sensors_switch_->state;
      value_to_send = (value_to_send << 1) | this->heating_switch_->state;

      // Log final
      //char binary_str[65]; // 64 bits + 1 for null terminator
      //uint64_to_binary_str(value_to_send, binary_str, sizeof(binary_str));

      ESP_LOGD(TAG, "BMS address %02X switch_register_address [16bit] %02X", this->address_, register_address);
      this->parent_->handle_bms2sniffer_switch_or_number_uint16_event(this->address_, third_element_of_frame, register_address, value_to_send);
    } else {
      ESP_LOGD(TAG, "BMS address %02X switch_register_address [16bit] %02X (NOT READY ALL SWITCHES)", this->address_, register_address);
    }





}



void JkRS485Bms::trigger_bms2sniffer_number16_event(std::uint16_t register_address,std::uint8_t third_element_of_frame){
    ESP_LOGD(TAG, "Entering trigger_bms2sniffer_number16_event");

    // Verificación de `this`
    if (this == nullptr) {
        ESP_LOGE(TAG, "switch THIS (this->) is null");
        return;
    }

    uint16_t value_to_send=0;

    if (
      (this->cell_request_charge_voltage_time_number_ != nullptr) && (this->cell_request_charge_voltage_time_number_->is_ready()) &&
      (this->cell_request_float_voltage_time_number_ != nullptr) && (this->cell_request_float_voltage_time_number_->is_ready())
    ) {

      uint8_t high = static_cast<uint8_t>(this->cell_request_charge_voltage_time_number_->state*10);
      uint8_t low = static_cast<uint8_t>(this->cell_request_float_voltage_time_number_->state*10);

      value_to_send = (static_cast<uint16_t>(high) << 8) | low;      
      
      // Log final
      //char binary_str[65]; // 64 bits + 1 for null terminator
      //uint64_to_binary_str(value_to_send, binary_str, sizeof(binary_str));

      //ESP_LOGD(TAG, "BMS address %02X switch_register_address [16bit] %02X", this->address_, register_address);
      this->parent_->handle_bms2sniffer_switch_or_number_uint16_event(this->address_, third_element_of_frame, register_address, value_to_send);
    } else {
      ESP_LOGD(TAG, "BMS address %02X switch_register_address [16bit] %02X (NOT READY ALL SWITCHES)", this->address_, register_address);
    }





}




void JkRS485Bms::on_jk_rs485_sniffer_data(const uint8_t &origin_address, const uint8_t &frame_type,
                                          const std::vector<uint8_t> &data,
                                          const std::string &nodes_available_received) {
  // this->reset_status_online_tracker_();

  if (this->nodes_available != nodes_available_received) {
    this->nodes_available = nodes_available_received;
    this->publish_state_(this->network_nodes_available_text_sensor_, this->nodes_available);
  }

  if (origin_address == this->address_) {
    this->last_response_ms_ = millis();
    this->offline_published_ = false;

    ESP_LOGD(TAG, "This BMS address is: %d  and address received %d ==> WORKING (frame type:%d)",
             this->address_, origin_address, frame_type);
    switch (frame_type) {
      case 0x01:
        if (this->protocol_version_ == PROTOCOL_VERSION_JK04) {
          // this->decode_jk04_settings_(data);
        } else {
          this->decode_jk02_settings_(data);
        }
        break;
      case 0x02:
        if (this->protocol_version_ == PROTOCOL_VERSION_JK04) {
          // this->decode_jk04_cell_info_(data);
        } else {
          if (this->settings_ok_ || (this->cell_count_settings_number_ != nullptr && this->cell_count_settings_number_->state > 0)) {
            this->decode_jk02_cell_info_(data);
          } else {
            ESP_LOGI(TAG, "Frame type 0x%02X received from address 0x%02X. But 0x01 frame type must be processed first", frame_type, origin_address);
          }
          
        }
        break;
      case 0x03:
        ESP_LOGI(TAG, "Decoding DEVICE info frame");
        this->decode_device_info_(data);
        break;
      default:
        ESP_LOGW(TAG, "Unsupported FRAME TYPE (0x%02X)", frame_type);
        ESP_LOGD(TAG, "  %s", format_hex_pretty(&data.front(), 150).c_str());
    }

    if (frame_type == 0x02) {
      if (!this->settings_ok_) {
        ESP_LOGI(TAG, "===== [BMS 0x%02X] ONLINE GATE | settings=0 (waiting for 0x01) =====", this->address_);
        return;
      }
      const uint32_t now = millis();
      const bool settings_fresh = (now - this->last_settings_ms_) <= ONLINE_DATA_MAX_AGE_MS;
      const bool cellinfo_fresh = (now - this->last_cellinfo_ms_) <= ONLINE_DATA_MAX_AGE_MS;
  ESP_LOGI(TAG, "===== [BMS 0x%02X] ONLINE GATE | settings=%d cellinfo=%d voltage=%d soc=%d fresh_s=%d fresh_c=%d =====",
           this->address_,
           (int) this->settings_ok_,
           (int) this->cellinfo_ok_,
           (int) this->voltage_ok_,
           (int) this->soc_ok_,
           (int) settings_fresh,
           (int) cellinfo_fresh);
      if (this->settings_ok_ && this->cellinfo_ok_ && this->voltage_ok_ && this->soc_ok_ && settings_fresh &&
          cellinfo_fresh) {
        this->reset_status_online_tracker_();
      } else {
        ESP_LOGI(TAG, "===== [BMS 0x%02X] ONLINE GATE | NOT READY =====", this->address_);
      }
    }
      
  } else {
    ESP_LOGD(TAG, "This BMS address is: %d  and address received %d ==> IDLE", this->address_, origin_address);
  }
}

void JkRS485Bms::decode_jk02_cell_info_(const std::vector<uint8_t> &data) {


  //const uint32_t now = millis();
  //if (now - this->last_cell_info_ < this->throttle_) {
  //  return;
  //}
  //this->last_cell_info_ = now;

  uint8_t frame_version = FRAME_VERSION_JK02_24S;
  uint8_t offset = 0;
  if (this->protocol_version_ == PROTOCOL_VERSION_JK02_32S) {
    frame_version = FRAME_VERSION_JK02_32S;
    offset = 16;
  }

  // Highest field read below is data[226 + offset] (2 bytes) - reject short/malformed
  // frames before indexing into them instead of relying solely on the sniffer's own
  // framing to guarantee length.
  const size_t min_len = 228 + offset;
  if (data.size() < min_len) {
    ESP_LOGW(TAG, "Cell info frame too short (%d bytes, need >= %d) - ignoring", data.size(), min_len);
    return;
  }

  ESP_LOGI(TAG, "Decoding cell info frame.... [ADDRESS: %02X] %d bytes received", this->address_, data.size());

  float temp_param_value;

  uint8_t cells = 24 + (offset / 2);
  float cell_voltage_min = 100.0f;
  float cell_voltage_max = -100.0f;
  float cell_resistance_min = 1000.0f;
  float cell_resistance_max = -1000.0f;
  uint8_t cell_count_real = 0;
  uint8_t cell_voltage_min_cell_number = 0;
  uint8_t cell_voltage_max_cell_number = 0;
  uint8_t cell_resistance_min_cell_number = 0;
  uint8_t cell_resistance_max_cell_number = 0;  
  float cell_voltage;
  float cell_resistance;

  uint8_t cells_from_settings = (this->cell_count_settings_number_ != nullptr)
                                     ? (uint8_t) this->cell_count_settings_number_->state
                                     : 0;

  if (cells_from_settings>0){
    cells=cells_from_settings;
  }


  for (uint8_t i = 0; i < cells; i++) {
    cell_voltage    = uint16_to_float(&data[i * 2 + 6]) * 0.001f;
    cell_resistance = uint16_to_float(&data[(i * 2 + 64 + offset)]) * 0.001f;
    if (cell_voltage > 0){
      cell_count_real++;
      if (cell_voltage < cell_voltage_min) {
        cell_voltage_min = cell_voltage;
      }
      if (cell_voltage > cell_voltage_max) {
        cell_voltage_max = cell_voltage;
      }

      if (cell_resistance < cell_resistance_min) {
        cell_resistance_min = cell_resistance;
        cell_resistance_min_cell_number=i;
      }
      if (cell_resistance > cell_resistance_max) {
        cell_resistance_max = cell_resistance;
        cell_resistance_max_cell_number=i;
      } 
    }


    ESP_LOGVV(TAG, "Debug point 000 %d (--> %f) (--> %f)",i, cell_voltage, cell_resistance);


    ESP_LOGD(TAG, "[ADDRESS: %02X]  %02d --> V: %fV",this->address_,i, cell_voltage);
    if(this->address_==1 && i==2){
      this->publish_state_(this->cells_[i].cell_voltage_sensor_, cell_voltage);
    } else {
      this->publish_state_(this->cells_[i].cell_voltage_sensor_, cell_voltage);
    }
    ESP_LOGD(TAG, "                  --> R: %fohm",cell_resistance);
    this->publish_state_(this->cells_[i].cell_resistance_sensor_, cell_resistance);  
  }


  
  ESP_LOGVV(TAG, "Debug point 001");
  this->publish_state_(this->cell_count_real_sensor_, (float) cell_count_real);
  if (cell_count_real > 0) {
    this->publish_state_(this->cell_voltage_min_sensor_, cell_voltage_min);
    this->publish_state_(this->cell_voltage_max_sensor_, cell_voltage_max);
    this->publish_state_(this->cell_resistance_min_sensor_, cell_resistance_min);
    this->publish_state_(this->cell_resistance_max_sensor_, cell_resistance_max);
    this->publish_state_(this->cell_resistance_max_cell_number_sensor_, (float) cell_resistance_max_cell_number+1);
    this->publish_state_(this->cell_resistance_min_cell_number_sensor_, (float) cell_resistance_min_cell_number+1);
  } else {
    this->publish_state_(this->cell_voltage_min_sensor_, NAN);
    this->publish_state_(this->cell_voltage_max_sensor_, NAN);
    this->publish_state_(this->cell_resistance_min_sensor_, NAN);
    this->publish_state_(this->cell_resistance_max_sensor_, NAN);
    this->publish_state_(this->cell_resistance_max_cell_number_sensor_, NAN);
    this->publish_state_(this->cell_resistance_min_cell_number_sensor_, NAN);
  }
  ESP_LOGVV(TAG, "Debug point 002");

  this->publish_state_(this->cell_average_voltage_sensor_, uint16_to_float(&data[58+offset]) * 0.001f);
  this->publish_state_(this->cell_delta_voltage_sensor_, uint16_to_float(&data[60+offset]) * 0.001f);
  this->publish_state_(this->cell_voltage_max_cell_number_sensor_, (float) data[62 + offset] + 1);
  this->publish_state_(this->cell_voltage_min_cell_number_sensor_, (float) data[63 + offset] + 1);

  offset = offset * 2;

  if (frame_version == FRAME_VERSION_JK02_32S) {
    temp_param_value=int16_to_float(&data[112+offset]) * 0.1f;
    this->publish_state_(this->temperature_powertube_sensor_, temp_param_value);
  }

  float battery_voltage =  uint32_to_float(&data[118+offset]) * 0.001f;
  this->publish_state_(this->battery_voltage_sensor_, battery_voltage);
  this->voltage_ok_ = !std::isnan(battery_voltage) && !std::isinf(battery_voltage);

  float current = int32_to_float(&data[126+offset]) * 0.001f;
  this->publish_state_(this->battery_current_sensor_, current);

  float power = battery_voltage * current;
  this->publish_state_(this->battery_power_sensor_, power);
  this->publish_state_(this->battery_power_charging_sensor_, std::max(0.0f, power));
  this->publish_state_(this->battery_power_discharging_sensor_, std::abs(std::min(0.0f, power)));

  temp_param_value=int16_to_float(&data[130+offset]) * 0.1f;
  this->publish_state_(this->temperatures_[0].temperature_sensor_,temp_param_value);

  temp_param_value=int16_to_float(&data[132+offset]) * 0.1f;
  this->publish_state_(this->temperatures_[1].temperature_sensor_,temp_param_value);

  if (frame_version == FRAME_VERSION_JK02_32S) {
    this->battery_total_alarms_count_ = 0;
    this->battery_total_alarms_active_ = 0;
    this->publish_alarm_state_(this->alarm_wireres_binary_sensor_, this->check_bit_of_byte_(data[134], 0));
    this->publish_alarm_state_(this->alarm_mosotp_binary_sensor_, this->check_bit_of_byte_(data[134], 1));
    this->publish_alarm_state_(this->alarm_cellquantity_binary_sensor_, this->check_bit_of_byte_(data[134], 2));
    this->publish_alarm_state_(this->alarm_cursensorerr_binary_sensor_, this->check_bit_of_byte_(data[134], 3));
    this->publish_alarm_state_(this->alarm_cellovp_binary_sensor_, this->check_bit_of_byte_(data[134], 4));
    this->publish_alarm_state_(this->alarm_batovp_binary_sensor_, this->check_bit_of_byte_(data[134], 5));
    this->publish_alarm_state_(this->alarm_chocp_binary_sensor_, this->check_bit_of_byte_(data[134], 6));
    this->publish_alarm_state_(this->alarm_chscp_binary_sensor_, this->check_bit_of_byte_(data[134], 7));
  }

  if (frame_version != FRAME_VERSION_JK02_32S) {
    this->publish_state_(this->temperature_powertube_sensor_, int16_to_float(&data[134+offset]) * 0.1f);
  }

  if (frame_version == FRAME_VERSION_JK02_32S) {
    this->publish_alarm_state_(this->alarm_chotp_binary_sensor_, this->check_bit_of_byte_(data[135], 0));
    this->publish_alarm_state_(this->alarm_chutp_binary_sensor_, this->check_bit_of_byte_(data[135], 1));
    this->publish_alarm_state_(this->alarm_cpuauxcommuerr_binary_sensor_, this->check_bit_of_byte_(data[135], 2));
    this->publish_alarm_state_(this->alarm_celluvp_binary_sensor_, this->check_bit_of_byte_(data[135], 3));
    this->publish_alarm_state_(this->alarm_batuvp_binary_sensor_, this->check_bit_of_byte_(data[135], 4));
    this->publish_alarm_state_(this->alarm_dchocp_binary_sensor_, this->check_bit_of_byte_(data[135], 5));
    this->publish_alarm_state_(this->alarm_dchscp_binary_sensor_, this->check_bit_of_byte_(data[135], 6));
    this->publish_alarm_state_(this->alarm_dchotp_binary_sensor_, this->check_bit_of_byte_(data[135], 7));

    this->publish_alarm_state_(this->alarm_chargemos_binary_sensor_, this->check_bit_of_byte_(data[136], 0));
    this->publish_alarm_state_(this->alarm_dischargemos_binary_sensor_, this->check_bit_of_byte_(data[136], 1));
    this->publish_alarm_state_(this->alarm_gpsdisconneted_binary_sensor_, this->check_bit_of_byte_(data[136], 2));
    this->publish_alarm_state_(this->alarm_modifypwdintime_binary_sensor_, this->check_bit_of_byte_(data[136], 3));
    this->publish_alarm_state_(this->alarm_dischargeonfailed_binary_sensor_, this->check_bit_of_byte_(data[136], 4));
    this->publish_alarm_state_(this->alarm_batteryovertemp_binary_sensor_, this->check_bit_of_byte_(data[136], 5));
    this->publish_alarm_state_(this->alarm_temperaturesensoranomaly_binary_sensor_, this->check_bit_of_byte_(data[136], 6));
    this->publish_alarm_state_(this->alarm_plcmoduleanomaly_binary_sensor_, this->check_bit_of_byte_(data[136], 7));

    uint32_t raw_errors_bitmask = (uint32_t(data[134 + 3 + offset])<<24) | (uint32_t(data[134 + 2 + offset])<<16) | (uint32_t(data[134 + 1 + offset])<<8) | (uint32_t(data[134 + 0 + offset])<<0);
    this->publish_state_(this->errors_bitmask_sensor_, (float) raw_errors_bitmask);
    this->publish_state_(this->errors_text_sensor_, this->error_bits_to_string_(raw_errors_bitmask));
  }

  this->publish_state_(this->balancing_current_sensor_, int16_to_float(&data[138+offset]) * 0.001f);
  this->publish_state_(this->balancing_direction_sensor_, (data[140 + offset]));
  if (data[140 + offset] == 1 or data[140 + offset] == 2) {
    this->publish_state_(this->status_balancing_binary_sensor_, (bool) 1);
  } else {
    this->publish_state_(this->status_balancing_binary_sensor_, (bool) 0);
  }

  float soc = (float) data[141 + offset];
  this->publish_state_(this->battery_capacity_state_of_charge_sensor_, soc);
  this->soc_ok_ = !std::isnan(soc) && !std::isinf(soc) && soc >= 0.0f && soc <= 100.0f;
  this->cellinfo_ok_ = true;
  this->last_cellinfo_ms_ = millis();

  this->publish_state_(this->battery_capacity_remaining_sensor_, int32_to_float(&data[142+offset]) * 0.001f);
  this->publish_state_(this->battery_capacity_total_settings_number_, uint32_to_float(&data[146+offset]) * 0.001f);
  this->publish_state_(this->charging_cycles_sensor_, uint32_to_float(&data[150+offset]));
  this->publish_state_(this->battery_capacity_total_charging_cycle_sensor_, uint32_to_float(&data[154+offset])*0.001f);

  temp_param_value=uint32_to_float(&data[158+offset]);
  this->publish_state_(this->battery_soh_valuation_sensor_, temp_param_value);

  this->publish_state_(this->status_precharging_binary_sensor_, this->check_bit_of_byte_(data[159 + offset], 0));

  temp_param_value=uint32_to_float(&data[162+offset]);
  this->publish_state_(this->battery_total_runtime_sensor_, temp_param_value);
  this->publish_state_(this->total_runtime_formatted_text_sensor_, format_total_runtime_(temp_param_value));

  this->publish_state_(this->status_charging_binary_sensor_, this->check_bit_of_byte_(data[166 + offset], 0));
  this->publish_state_(this->status_discharging_binary_sensor_, this->check_bit_of_byte_(data[167 + offset], 0));

  this->publish_state_(this->discharging_overcurrent_protection_release_time_sensor_, uint16_to_float(&data[170+offset]));
  this->publish_state_(this->discharging_short_circuit_protection_release_time_sensor_, uint16_to_float(&data[172+offset]));
  this->publish_state_(this->charging_overcurrent_protection_release_time_sensor_, uint16_to_float(&data[174+offset]));
  this->publish_state_(this->charging_short_circuit_protection_release_time_sensor_, uint16_to_float(&data[176+offset]));
  this->publish_state_(this->cell_undervoltage_protection_release_time_sensor_, uint16_to_float(&data[178+offset]));
  this->publish_state_(this->cell_overvoltage_protection_release_time_sensor_, uint16_to_float(&data[180+offset]));

  this->publish_state_(this->status_heating_binary_sensor_, this->check_bit_of_byte_(data[183 + offset], 0));

  temp_param_value = uint16_to_float(&data[186+offset]);
  ESP_LOGV(TAG, " [0x%02X]* emergency_switch_                                is byte %02X address %p",this->address_,(temp_param_value > 0),(void *) this->emergency_switch_);
  this->publish_state_(this->emergency_switch_, temp_param_value > 0);
  this->publish_state_(this->emergency_time_countdown_sensor_, temp_param_value);

  this->publish_state_(this->heating_current_sensor_, int16_to_float(&data[204+offset])  * 0.001f);

  this->publish_state_(this->temperatures_[2].temperature_sensor_, int16_to_float(&data[222+offset]) * 0.1f);
  this->publish_state_(this->temperatures_[3].temperature_sensor_, int16_to_float(&data[224+offset]) * 0.1f);
  this->publish_state_(this->temperatures_[4].temperature_sensor_, int16_to_float(&data[226+offset]) * 0.1f);
  
  if (frame_version == FRAME_VERSION_JK02_32S) {
    this->publish_alarm_state_(this->alarm_mostempsensorabsent_binary_sensor_,  !this->check_bit_of_byte_(data[(182 + offset)], 0));
    this->publish_alarm_state_(this->alarm_battempsensor1absent_binary_sensor_, !this->check_bit_of_byte_(data[(182 + offset)], 1));
    this->publish_alarm_state_(this->alarm_battempsensor2absent_binary_sensor_, !this->check_bit_of_byte_(data[(182 + offset)], 2));
    this->publish_alarm_state_(this->alarm_battempsensor3absent_binary_sensor_, !this->check_bit_of_byte_(data[(182 + offset)], 3));
    this->publish_alarm_state_(this->alarm_battempsensor4absent_binary_sensor_, !this->check_bit_of_byte_(data[(182 + offset)], 4));
    this->publish_alarm_state_(this->alarm_battempsensor5absent_binary_sensor_, !this->check_bit_of_byte_(data[(182 + offset)], 5));

    this->publish_state_(this->battery_total_alarms_count_sensor_, (float) this->battery_total_alarms_count_);
    this->publish_state_(this->battery_total_alarms_active_sensor_, (float) this->battery_total_alarms_active_);
  }
  this->status_notification_received_ = true;
  this->trigger_bms2sniffer_event("WORKING ! #####",02);  
}

void JkRS485Bms::decode_jk02_settings_(const std::vector<uint8_t> &data) {

  const size_t min_len = 287;
  if (data.size() < min_len) {
    ESP_LOGW(TAG, "Settings frame too short (%d bytes, need >= %d) - ignoring", data.size(), min_len);
    return;
  }

  ESP_LOGI(TAG, "Decoding settings  frame.... [ADDRESS: %02X] %d bytes received", this->address_, data.size());

  float temp_param_value;

  temp_param_value = uint32_to_float(&data[6]) * 0.001f;
  this->publish_state_(this->cell_smart_sleep_voltage_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[10]) * 0.001f;
  this->publish_state_(this->cell_undervoltage_protection_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[14]) * 0.001f;
  this->publish_state_(this->cell_undervoltage_protection_recovery_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[18]) * 0.001f;  
  this->publish_state_(this->cell_overvoltage_protection_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[22]) * 0.001f; 
  this->publish_state_(this->cell_overvoltage_protection_recovery_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[26]) * 0.001f; 
  this->publish_state_(this->cell_balancing_trigger_voltage_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[30]) * 0.001f; 
  this->publish_state_(this->cell_soc100_voltage_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[34]) * 0.001f; 
  this->publish_state_(this->cell_soc0_voltage_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[38]) * 0.001f; 
  this->publish_state_(this->cell_request_charge_voltage_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[42]) * 0.001f; 
  this->publish_state_(this->cell_request_float_voltage_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[46]) * 0.001f;   
  this->publish_state_(this->cell_power_off_voltage_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[50]) * 0.001f;     
  this->publish_state_(this->max_charging_current_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[54]);  
  this->publish_state_(this->charging_overcurrent_protection_delay_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[58]);    
  this->publish_state_(this->charging_overcurrent_protection_recovery_delay_number_,  temp_param_value);
  
  temp_param_value = uint32_to_float(&data[62]) * 0.001f;   
  this->publish_state_(this->max_discharging_current_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[66]);  
  this->publish_state_(this->discharging_overcurrent_protection_delay_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[70]);    
  this->publish_state_(this->discharging_overcurrent_protection_recovery_delay_number_, temp_param_value);
  
  temp_param_value = uint32_to_float(&data[74]);    
  this->publish_state_(this->short_circuit_protection_recovery_delay_number_, temp_param_value);

  temp_param_value = uint32_to_float(&data[78]) * 0.001f;   
  this->publish_state_(this->max_balancing_current_number_, temp_param_value);

  temp_param_value=int32_to_float(&data[82])*0.1f;
  this->publish_state_(this->charging_overtemperature_protection_number_, temp_param_value);
  
  temp_param_value=int32_to_float(&data[86])*0.1f;
  this->publish_state_(this->charging_overtemperature_protection_recovery_number_, temp_param_value);

  temp_param_value=int32_to_float(&data[90])*0.1f;
  this->publish_state_(this->discharging_overtemperature_protection_number_, temp_param_value);

  temp_param_value=int32_to_float(&data[94])*0.1f;
  this->publish_state_(this->discharging_overtemperature_protection_recovery_number_, temp_param_value);

  temp_param_value=int32_to_float(&data[98])*0.1f;
  this->publish_state_(this->charging_lowtemperature_protection_number_, temp_param_value);

  temp_param_value=int32_to_float(&data[102])*0.1f;
  this->publish_state_(this->charging_lowtemperature_protection_recovery_number_,temp_param_value);

  temp_param_value=int32_to_float(&data[106])*0.1f;
  this->publish_state_(this->mos_overtemperature_protection_number_, temp_param_value);
  this->publish_state_(this->powertube_temperature_protection_sensor_, temp_param_value);

  temp_param_value=int32_to_float(&data[110])*0.1f;
  this->publish_state_(this->mos_overtemperature_protection_recovery_number_, temp_param_value);
  this->publish_state_(this->powertube_temperature_protection_recovery_sensor_, temp_param_value);

  temp_param_value=uint32_to_float(&data[114]);  
  this->publish_state_(this->cell_count_settings_number_, temp_param_value);

  ESP_LOGV(TAG, " [0x%02X]* charging_switch_                                     is byte %02X address %p",this->address_,(data[118]),(void *) this->charging_switch_);
  this->publish_state_(this->charging_switch_, (bool) data[118]);

  ESP_LOGV(TAG, " [0x%02X]* discharging_switch_                                     is byte %02X address %p",this->address_,(data[122]),(void *) this->discharging_switch_);
  this->publish_state_(this->discharging_switch_, (bool) data[122]);

  ESP_LOGI(TAG, "  Balancer switch: %s", ((bool) data[126]) ? "on" : "off");
  ESP_LOGV(TAG, " [0x%02X]* balancer_switch_                                     is byte %02X address %p",this->address_,(data[126]),(void *) this->balancer_switch_);
  this->publish_state_(this->balancer_switch_, (bool) (data[126]));

  temp_param_value=uint32_to_float(&data[134])*0.001f;   
  this->publish_state_(this->short_circuit_protection_delay_number_, temp_param_value);

  temp_param_value=uint32_to_float(&data[138])*0.001f;     
  this->publish_state_(this->cell_balancing_starting_voltage_number_, temp_param_value);

  temp_param_value=uint32_to_float(&data[274]);   
  ESP_LOGI(TAG, "  Precharging time from discharged: %f s", temp_param_value);
  this->publish_state_(this->precharging_time_from_discharge_number_, temp_param_value);

  bool value_tmp;

  value_tmp=this->check_bit_of_byte_(data[282], 0); 
  ESP_LOGV(TAG, "[0x%02X]* heating_switch_                      is bit 0 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->heating_switch_);    
  this->publish_state_(this->heating_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 1); 
  ESP_LOGV(TAG, "[0x%02X]* disable_temperature_sensors_switch_  is bit 1 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->disable_temperature_sensors_switch_); 
  this->publish_state_(this->disable_temperature_sensors_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 2); 
  ESP_LOGV(TAG, "[0x%02X]* gps_heartbeat_switch_                is bit 2 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->gps_heartbeat_switch_);    
  this->publish_state_(this->gps_heartbeat_switch_, value_tmp); 
  value_tmp=this->check_bit_of_byte_(data[282], 3); 
  ESP_LOGV(TAG, "[0x%02X]* port_selection_switch_               is bit 3 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->port_selection_switch_); 
  this->publish_state_(this->port_selection_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 4); 
  ESP_LOGV(TAG, "[0x%02X]* display_always_on_switch_            is bit 4 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->display_always_on_switch_); 
  this->publish_state_(this->display_always_on_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 5); 
  ESP_LOGV(TAG, "[0x%02X]* special_charger_switch_              is bit 5 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->special_charger_switch_); 
  this->publish_state_(this->special_charger_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 6); 
  ESP_LOGV(TAG, "[0x%02X]* smart_sleep_on_switch_               is bit 6 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->smart_sleep_on_switch_); 
  this->publish_state_(this->smart_sleep_on_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[282], 7); 
  ESP_LOGV(TAG, "[0x%02X]* disable_pcl_module_switch_           is bit 7 of 0x%02X is %02X address %p",this->address_,data[282],value_tmp,(void *) this->disable_pcl_module_switch_);   
  this->publish_state_(this->disable_pcl_module_switch_, value_tmp);

  value_tmp=this->check_bit_of_byte_(data[283], 0); 
  ESP_LOGV(TAG, "[0x%02X]* timed_stored_data_switch_            is bit 8 of 0x%02X is %02X address %p",this->address_,data[283],value_tmp,(void *) this->timed_stored_data_switch_);     
  this->publish_state_(this->timed_stored_data_switch_, value_tmp);
  value_tmp=this->check_bit_of_byte_(data[283], 1); 
  ESP_LOGV(TAG, "[0x%02X]* charging_float_mode_switch_          is bit 9 of 0x%02X is %02X address %p",this->address_,data[283],value_tmp,(void *) this->charging_float_mode_switch_);     
  this->publish_state_(this->charging_float_mode_switch_, value_tmp);

  this->publish_state_(this->smart_sleep_time_sensor_, (uint8_t) (data[286]));

  this->settings_ok_ = true;
  this->last_settings_ms_ = millis();
  this->cellinfo_ok_ = false;
  this->voltage_ok_ = false;
  this->soc_ok_ = false;
  this->trigger_bms2sniffer_event("WORKING ! #####",01);  
}

void JkRS485Bms::setup() {
  // Force explicit offline state at boot until valid frames arrive.
  this->offline_published_ = true;
  this->publish_state_(this->status_online_binary_sensor_, false);
  this->publish_state_(this->errors_text_sensor_, "Offline");
}

void JkRS485Bms::update() { this->track_status_online_(); }

void JkRS485Bms::decode_device_info_(const std::vector<uint8_t> &data) {

  const size_t min_len = 268;
  if (data.size() < min_len) {
    ESP_LOGW(TAG, "Device info frame too short (%d bytes, need >= %d) - ignoring", data.size(), min_len);
    return;
  }

  ESP_LOGI(TAG, "Device info frame (%d bytes) received", data.size());
  ESP_LOGVV(TAG, "  %s", format_hex_pretty(&data.front(), 160).c_str());
  ESP_LOGVV(TAG, "  %s", format_hex_pretty(&data.front() + 160, data.size() - 160).c_str());

  this->publish_state_(this->info_vendorid_text_sensor_, std::string(data.begin() + 6, data.begin() + 6 + 16).c_str());
  this->publish_state_(this->info_hardware_version_text_sensor_, std::string(data.begin() + 22, data.begin() + 22 + 8).c_str());
  this->publish_state_(this->info_software_version_text_sensor_, std::string(data.begin() + 30, data.begin() + 30 + 8).c_str());
  this->publish_state_(this->info_device_name_text_sensor_, std::string(data.begin() + 46, data.begin() + 46 + 16).c_str());
  this->publish_state_(this->info_device_password_text_sensor_, std::string(data.begin() + 62, data.begin() + 62 + 16).c_str());
  this->publish_state_(this->info_device_serial_number_text_sensor_, std::string(data.begin() + 86, data.begin() + 86 + 11).c_str());
  this->publish_state_(this->info_device_setup_passcode_text_sensor_, std::string(data.begin() + 118, data.begin() + 118 + 16).c_str());

  this->publish_state_(this->uart1_protocol_number_sensor_, (uint8_t) data[178]);
  this->publish_state_(this->uart2_protocol_number_sensor_, (uint8_t) data[212]);

  this->publish_state_(this->cell_request_charge_voltage_time_number_, (float) data[266]*0.1f);
  this->publish_state_(this->cell_request_float_voltage_time_number_, (float) data[267]*0.1f);

  this->trigger_bms2sniffer_event("WORKING ! #####",03);  
}

void JkRS485Bms::track_status_online_() {
  if (this->last_response_ms_ == 0) {
    return;
  }

  const uint32_t now = millis();
  if ((now - this->last_response_ms_) > OFFLINE_TIMEOUT_MS && !this->offline_published_) {
    ESP_LOGI(TAG, "===== [BMS 0x%02X] ONLINE -> OFFLINE =====", this->address_);
    this->publish_device_unavailable_();
    this->offline_published_ = true;
  }
}

void JkRS485Bms::reset_status_online_tracker_() {
  this->no_response_count_ = 0;
  this->offline_published_ = false;
  ESP_LOGI(TAG, "===== [BMS 0x%02X] OFFLINE -> ONLINE | V=%f SOC=%f cells_real=%f cells_cfg=%f =====",
           this->address_,
           this->battery_voltage_sensor_ ? this->battery_voltage_sensor_->state : NAN,
           this->battery_capacity_state_of_charge_sensor_ ? this->battery_capacity_state_of_charge_sensor_->state : NAN,
           this->cell_count_real_sensor_ ? this->cell_count_real_sensor_->state : NAN,
           this->cell_count_settings_number_ ? this->cell_count_settings_number_->state : NAN);
  this->publish_state_(this->status_online_binary_sensor_, true);
}

void JkRS485Bms::publish_device_unavailable_() {
    this->publish_state_(status_online_binary_sensor_, false);
    this->publish_state_(status_balancing_binary_sensor_, false);
    this->publish_state_(status_precharging_binary_sensor_, false);  
    this->publish_state_(status_charging_binary_sensor_, false);
    this->publish_state_(status_discharging_binary_sensor_, false);
    this->publish_state_(status_heating_binary_sensor_, false);

    this->publish_state_(alarm_wireres_binary_sensor_, false);
    this->publish_state_(alarm_mosotp_binary_sensor_, false);
    this->publish_state_(alarm_cellquantity_binary_sensor_, false);
    this->publish_state_(alarm_cursensorerr_binary_sensor_, false);
    this->publish_state_(alarm_cellovp_binary_sensor_, false);
    this->publish_state_(alarm_batovp_binary_sensor_, false);
    this->publish_state_(alarm_chocp_binary_sensor_, false);
    this->publish_state_(alarm_chscp_binary_sensor_, false);
    this->publish_state_(alarm_chotp_binary_sensor_, false);
    this->publish_state_(alarm_chutp_binary_sensor_, false);
    this->publish_state_(alarm_cpuauxcommuerr_binary_sensor_, false);
    this->publish_state_(alarm_celluvp_binary_sensor_, false);
    this->publish_state_(alarm_batuvp_binary_sensor_, false);
    this->publish_state_(alarm_dchocp_binary_sensor_, false);
    this->publish_state_(alarm_dchscp_binary_sensor_, false);
    this->publish_state_(alarm_dchotp_binary_sensor_, false);
    this->publish_state_(alarm_chargemos_binary_sensor_, false);
    this->publish_state_(alarm_dischargemos_binary_sensor_, false);
    this->publish_state_(alarm_gpsdisconneted_binary_sensor_, false);
    this->publish_state_(alarm_modifypwdintime_binary_sensor_, false);
    this->publish_state_(alarm_dischargeonfailed_binary_sensor_, false);
    this->publish_state_(alarm_batteryovertemp_binary_sensor_, false);
    this->publish_state_(alarm_temperaturesensoranomaly_binary_sensor_, false);
    this->publish_state_(alarm_plcmoduleanomaly_binary_sensor_, false);
    this->publish_state_(alarm_mostempsensorabsent_binary_sensor_, false);
    this->publish_state_(alarm_battempsensor1absent_binary_sensor_, false);
    this->publish_state_(alarm_battempsensor2absent_binary_sensor_, false);
    this->publish_state_(alarm_battempsensor3absent_binary_sensor_, false);
    this->publish_state_(alarm_battempsensor4absent_binary_sensor_, false);
    this->publish_state_(alarm_battempsensor5absent_binary_sensor_, false); 

  this->settings_ok_ = false;
  this->cellinfo_ok_ = false;
  this->voltage_ok_ = false;
  this->soc_ok_ = false;
  this->last_settings_ms_ = 0;
  this->last_cellinfo_ms_ = 0;

  this->publish_state_(cell_smart_sleep_voltage_number_, NAN);
  this->publish_state_(cell_undervoltage_protection_number_, NAN);
  this->publish_state_(cell_undervoltage_protection_recovery_number_, NAN);
  this->publish_state_(cell_overvoltage_protection_number_, NAN);
  this->publish_state_(cell_overvoltage_protection_recovery_number_, NAN);
  this->publish_state_(cell_balancing_trigger_voltage_number_, NAN);
  this->publish_state_(cell_request_charge_voltage_number_, NAN);
  this->publish_state_(cell_request_float_voltage_number_, NAN);
  this->publish_state_(cell_power_off_voltage_number_, NAN);
  this->publish_state_(cell_balancing_starting_voltage_number_, NAN);  
  this->publish_state_(max_charging_current_number_, NAN);
  this->publish_state_(charging_overcurrent_protection_delay_number_, NAN);
  this->publish_state_(charging_overcurrent_protection_recovery_delay_number_, NAN);
  this->publish_state_(max_discharging_current_number_, NAN);
  this->publish_state_(discharging_overcurrent_protection_delay_number_, NAN);
  this->publish_state_(discharging_overcurrent_protection_recovery_delay_number_, NAN);
  this->publish_state_(short_circuit_protection_delay_number_, NAN);
  this->publish_state_(short_circuit_protection_recovery_delay_number_, NAN);
  this->publish_state_(max_balancing_current_number_, NAN);
  this->publish_state_(charging_overtemperature_protection_number_, NAN);
  this->publish_state_(charging_overtemperature_protection_recovery_number_, NAN);
  this->publish_state_(discharging_overtemperature_protection_number_, NAN);
  this->publish_state_(discharging_overtemperature_protection_recovery_number_, NAN);
  this->publish_state_(charging_lowtemperature_protection_number_, NAN);
  this->publish_state_(charging_lowtemperature_protection_recovery_number_, NAN);
  this->publish_state_(mos_overtemperature_protection_number_, NAN);
  this->publish_state_(mos_overtemperature_protection_recovery_number_, NAN);
  this->publish_state_(cell_count_settings_number_, NAN);
  this->publish_state_(battery_capacity_total_settings_number_, NAN);
  this->publish_state_(precharging_time_from_discharge_number_, NAN);
  this->publish_state_(cell_request_charge_voltage_time_number_, NAN);
  this->publish_state_(cell_request_float_voltage_time_number_, NAN);
  
  this->publish_state_(status_online_binary_sensor_, false);
  this->publish_state_(errors_text_sensor_, "Offline");
  this->publish_state_(cell_count_real_sensor_, NAN);
  this->publish_state_(cell_voltage_min_sensor_, NAN);
  this->publish_state_(cell_voltage_max_sensor_, NAN);
  this->publish_state_(cell_voltage_min_cell_number_sensor_, NAN);
  this->publish_state_(cell_voltage_max_cell_number_sensor_, NAN);
  this->publish_state_(cell_resistance_min_sensor_, NAN);
  this->publish_state_(cell_resistance_max_sensor_, NAN);
  this->publish_state_(cell_resistance_min_cell_number_sensor_, NAN);
  this->publish_state_(cell_resistance_max_cell_number_sensor_, NAN);
  this->publish_state_(battery_capacity_state_of_charge_sensor_, NAN);
  this->publish_state_(battery_soh_valuation_sensor_, NAN);
  this->publish_state_(balancing_current_sensor_, NAN);
  this->publish_state_(balancing_direction_sensor_, NAN);
  this->publish_state_(cell_delta_voltage_sensor_, NAN);
  this->publish_state_(cell_average_voltage_sensor_, NAN);
  this->publish_state_(temperature_powertube_sensor_, NAN);
  this->publish_state_(temperature_sensor_1_sensor_, NAN);
  this->publish_state_(temperature_sensor_2_sensor_, NAN);
  this->publish_state_(battery_voltage_sensor_, NAN);
  this->publish_state_(battery_current_sensor_, NAN);
  this->publish_state_(battery_power_sensor_, NAN);
  this->publish_state_(battery_power_charging_sensor_, NAN);
  this->publish_state_(battery_power_discharging_sensor_, NAN);
  this->publish_state_(battery_capacity_remaining_sensor_, NAN);
  this->publish_state_(battery_capacity_remaining_derived_sensor_, NAN);
  this->publish_state_(temperature_sensors_sensor_, NAN);
  this->publish_state_(charging_cycles_sensor_, NAN);
  this->publish_state_(battery_capacity_total_charging_cycle_sensor_, NAN);
  this->publish_state_(battery_strings_sensor_, NAN);
  this->publish_state_(errors_bitmask_sensor_, NAN);
  this->publish_state_(operation_mode_bitmask_sensor_, NAN);
  this->publish_state_(cell_voltage_overvoltage_delay_sensor_, NAN);

  this->publish_state_(cell_voltage_undervoltage_delay_sensor_, NAN);
  this->publish_state_(cell_pressure_difference_protection_sensor_, NAN);
  this->publish_state_(discharging_overcurrent_protection_sensor_, NAN);
  this->publish_state_(discharging_overcurrent_delay_sensor_, NAN);
  this->publish_state_(charging_overcurrent_protection_sensor_, NAN);
  this->publish_state_(charging_overcurrent_delay_sensor_, NAN);
  this->publish_state_(balancing_opening_pressure_difference_sensor_, NAN);
  this->publish_state_(powertube_temperature_protection_sensor_, NAN);
  this->publish_state_(powertube_temperature_protection_recovery_sensor_, NAN);
  this->publish_state_(temperature_sensor_temperature_protection_sensor_, NAN);
  this->publish_state_(temperature_sensor_temperature_recovery_sensor_, NAN);
  this->publish_state_(temperature_sensor_temperature_difference_protection_sensor_, NAN);
  this->publish_state_(charging_high_temperature_protection_sensor_, NAN);
  this->publish_state_(discharging_high_temperature_protection_sensor_, NAN);
  this->publish_state_(charging_low_temperature_protection_sensor_, NAN);
  this->publish_state_(charging_low_temperature_recovery_sensor_, NAN);
  this->publish_state_(discharging_low_temperature_protection_sensor_, NAN);
  this->publish_state_(discharging_low_temperature_recovery_sensor_, NAN);
  this->publish_state_(battery_capacity_total_setting_sensor_, NAN);
  this->publish_state_(charging_sensor_, NAN);
  this->publish_state_(discharging_sensor_, NAN);
  this->publish_state_(current_calibration_sensor_, NAN);
  this->publish_state_(device_address_sensor_, NAN);
  this->publish_state_(sleep_wait_time_sensor_, NAN);
  this->publish_state_(alarm_low_volume_sensor_, NAN);
  this->publish_state_(password_sensor_, NAN);
  this->publish_state_(manufacturing_date_sensor_, NAN);
  this->publish_state_(battery_total_runtime_sensor_, NAN);
  this->publish_state_(total_runtime_formatted_text_sensor_, "NAN");

  this->publish_state_(start_current_calibration_sensor_, NAN);
  this->publish_state_(actual_battery_capacity_sensor_, NAN);
  this->publish_state_(protocol_version_sensor_, NAN);

  for (auto &cell : this->cells_) {
    this->publish_state_(cell.cell_voltage_sensor_, NAN);
  }
}

void JkRS485Bms::publish_state_(binary_sensor::BinarySensor *binary_sensor, const bool &state) {
  if (binary_sensor == nullptr)
    return;

  binary_sensor->publish_state(state);
}

void JkRS485Bms::publish_state_(sensor::Sensor *sensor, float value) {
  ESP_LOGVV(TAG, "Debug point 100 (--> %f)", value);
  if (sensor == nullptr) {
    ESP_LOGVV("JkRS485Bms", "sensor is Null.");
    return;
  }

  ESP_LOGVV(TAG, "Debug point 101 (--> %f)", value);

  if (std::isinf(value)) {
    ESP_LOGW("JkRS485Bms", "Sensor value is infinite, not publishing.");
    return;
  }
  ESP_LOGVV(TAG, "Debug point 102 (--> %f)", value);
  sensor->publish_state(value);
}

void JkRS485Bms::publish_state_(JkRS485BmsSwitch *obj, const bool &state) {
  if (obj == nullptr) {
    ESP_LOGVV(TAG, "Object is nullptr");
    return;
  }

  const size_t free_heap = heap_caps_get_largest_free_block(MALLOC_CAP_8BIT);

  if (reinterpret_cast<uintptr_t>(obj) > 0x3f000000) {
    ESP_LOGV(TAG, "       ]* Publishing state %d for object with address %p [%f] %s", state, (void*)obj, ((float)free_heap/1024), obj->get_name().c_str());
    obj->publish_state(state);
    ESP_LOGV(TAG, "  --------------------------------------- PUBLISHED     0x%02X publish_state(state) of %s", reinterpret_cast<uintptr_t>(obj), obj->get_name().c_str());
  } else {
    ESP_LOGE(TAG, "  NOT PUBLISHED, because object changed its pointer ?? ---------]* 0x%02X", reinterpret_cast<uintptr_t>(obj));
  }
}

void JkRS485Bms::publish_state_(JkRS485BmsNumber *number, float value) {
  if (number == nullptr) {
    ESP_LOGVV(TAG, "Object is nullptr");
    return;
  }

  const size_t free_heap = heap_caps_get_largest_free_block(MALLOC_CAP_8BIT);

  if (reinterpret_cast<uintptr_t>(number) > 0x3f000000) {
    ESP_LOGV(TAG, "       ]* Publishing state %f for object with address %p [%f] %s", value, (void*)number, ((float)free_heap/1024), number->get_name().c_str());
    number->publish_state(value);
    ESP_LOGV(TAG, "  --------------------------------------- PUBLISHED     0x%02X publish_state(state) of %s", reinterpret_cast<uintptr_t>(number), number->get_name().c_str());
  } else {
    ESP_LOGE(TAG, "  NOT PUBLISHED, because object changed its pointer ?? ---------]* 0x%02X", reinterpret_cast<uintptr_t>(number));
  }
}

void JkRS485Bms::publish_state_(text_sensor::TextSensor *text_sensor, const std::string &state) {
  if (text_sensor == nullptr){
    ESP_LOGVV(TAG, "Object is nullptr");  
    return;
  }

  text_sensor->publish_state(state);
}

void JkRS485Bms::publish_alarm_state_(binary_sensor::BinarySensor *binary_sensor, const bool &state) {
  if (binary_sensor == nullptr) {
    ESP_LOGVV(TAG, "Object is nullptr");  
    return;
  }
  battery_total_alarms_count_++;
  if (state) {
    battery_total_alarms_active_++;
  }
  binary_sensor->publish_state(state);
}

std::string JkRS485Bms::error_bits_to_string_(const uint32_t mask) {
  bool first = true;
  std::string errors_list = "";

  if (mask) {
    for (int i = 0; i < ERRORS_SIZE; i++) {
      if (mask & (1 << i)) {
        if (first) {
          first = false;
        } else {
          errors_list.append(";");
        }
        errors_list.append(ERRORS[i]);
      }
    }
  }

  return errors_list;
}

std::string JkRS485Bms::mode_bits_to_string_(const uint16_t mask) {
  bool first = true;
  std::string modes_list = "";

  if (mask) {
    for (int i = 0; i < OPERATION_MODES_SIZE; i++) {
      if (mask & (1 << i)) {
        if (first) {
          first = false;
        } else {
          modes_list.append(";");
        }
        modes_list.append(OPERATION_MODES[i]);
      }
    }
  }

  return modes_list;
}

void JkRS485Bms::dump_config() {
}

}  // namespace jk_rs485_bms
}  // namespace esphome
