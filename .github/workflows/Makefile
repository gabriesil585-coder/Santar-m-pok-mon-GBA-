# POKEMON LEGADO DE SANTAREM GBA V1.5

TARGET := LEGADO_DE_SANTAREM_GBA_V1_5

BUILD := build
SOURCES := src

DEVKITPRO := /opt/devkitpro
DEVKITARM := $(DEVKITPRO)/devkitARM
LIBGBA := $(DEVKITPRO)/libgba

CC := $(DEVKITARM)/bin/arm-none-eabi-gcc
OBJCOPY := $(DEVKITARM)/bin/arm-none-eabi-objcopy

LIBGBA_A := $(shell find /opt/devkitpro -name libgba.a -type f -print -quit)

CFILES := $(wildcard $(SOURCES)/*.c)
OFILES := $(patsubst $(SOURCES)/%.c,$(BUILD)/%.o,$(CFILES))

ARCH := -mthumb -mthumb-interwork -mcpu=arm7tdmi -mtune=arm7tdmi

CFLAGS := -O2 -Wall -Wextra -std=gnu11 $(ARCH) -ffunction-sections -fdata-sections -I$(LIBGBA)/include

LDFLAGS := $(ARCH) -specs=gba.specs -Wl,--gc-sections

.PHONY: all clean check

all: check $(TARGET).gba

check:
	@test -x "$(CC)" || (echo "ERRO: compilador nao encontrado"; exit 1)
	@test -n "$(LIBGBA_A)" || (echo "ERRO: libgba.a nao encontrada"; exit 1)
	@test -f "$(LIBGBA_A)" || (echo "ERRO: biblioteca invalida"; exit 1)
	@echo "LIBGBA encontrada: $(LIBGBA_A)"

$(BUILD)/%.o: $(SOURCES)/%.c
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(TARGET).elf: $(OFILES)
	$(CC) $(LDFLAGS) -o $@ $^ "$(LIBGBA_A)"

$(TARGET).gba: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

clean:
	rm -rf $(BUILD) *.elf *.gba
