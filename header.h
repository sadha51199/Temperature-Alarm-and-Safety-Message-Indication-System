#include <lpc21xx.h>
#include <string.h>
#include <stdio.h>
#include "uart0.h"
#include "spi0.h"
#include "mcp3204.h"
#include "gsm.h"
#include "lcd4bit.h"

#define BUZZER (1<<10)
#define LED    (1<<12)
#define CS     (1<<7)

#define TEMP 30
