#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jsonparse/json.h"

int main() {
    char* json_data = strdup("{\"beans\":\"limpizkit\", \"samich\":12345, \"milk\\\"shake\\\"\":\"beans\" }");
    printf("JSON: %s\n\n", json_data);
    parse_json_data(json_data);
    json_value* beans_value = get_json_value("beans");
    json_value* samich_value = get_json_value("samich");
    json_value* milkshake_value = get_json_value("milk\"shake\"");
    printf("beans: %s\nsamich: %ld\nmilk\"shake\": %s\n\n", beans_value->value.string, samich_value->value.number, milkshake_value->value.string);

    deinit_parsed_data();
    free(json_data);

    json_value values[2];
    values[0].type = string;
    values[0].value.string = "beans";
    values[0].error = false;
    values[1].type = number;
    values[1].value.number = -12345;
    values[1].error = false;

    char *keys[] = {"limpbizkit", "chips"};

    char* gen_json = create_json_data(keys, values, 2);
    printf("JSON: %s\n", gen_json);
    free(gen_json);
    return 0;
}