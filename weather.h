#include "esphome.h"
using namespace esphome;

static struct {
  char *label;
  float angle;
  uint8_t pattern[2];
} windDirectionPattern [] = {
  //  single bit, two bit, three and four bit pattern
  //  to cope with different reed and magnet characteristics
  { "N",   0.0,   { 0b00000001, 0b10000011 } },
  { "NNE", 22.5,  { 0b00000011, 0b10000111 } },
  { "NE",  45.0,  { 0b00000010, 0b00000111 } },
  { "ENE", 67.5,  { 0b00000110, 0b00001111 } },
  { "E",   90.0,  { 0b00000100, 0b00001110 } },
  { "ESE", 112.5, { 0b00001100, 0b00011110 } },
  { "SE",  135.0, { 0b00001000, 0b00011100 } },
  { "SSE", 157.5, { 0b00011000, 0b00111100 } },
  { "S",   180.0, { 0b00010000, 0b00111000 } },
  { "SSW", 202.5, { 0b00110000, 0b01111000 } },
  { "SW",  225.0, { 0b00100000, 0b01110000 } },
  { "WSW", 247.5, { 0b01100000, 0b11110000 } },
  { "W",   270.0, { 0b01000000, 0b11100000 } },
  { "WNW", 292.5, { 0b11000000, 0b11100001 } },
  { "NW",  315.0, { 0b10000000, 0b11000001 } },
  { "NNW", 337.5, { 0b10000001, 0b11000011 } }
};