PROJECT		:=	Legado_de_Santarem
VERSION		:=	V1.5

ARCH		:=	-mthumb -mthumb-interwork

CFLAGS		:=	$(ARCH) -Wall -O2
ASFLAGS		:=	$(ARCH)
LDFLAGS		:=	$(ARCH) -Wl,--gc-sections

OFILES		:=	src/main.o

include $(DEVKITARM)/gba_rules

LIBGBA		:=	$(DEVKITARM)/libgba/lib

all: $(PROJECT)_$(VERSION).gba

$(PROJECT)_$(VERSION).gba : $(PROJECT).elf
	@echo "Empacotando ROM..."
	$(OBJCOPY) -v -O binary $< $@
	$(GBAFIX) $@ -t"LEGADO SANTARÉM" -cBSAS

$(PROJECT).elf : $(OFILES)
	@echo "Linkando..."
	$(CC) $(LDFLAGS) $(OFILES) -o $@ -lgba

%.o : %.c
	@echo "Compilando $<..."
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "Limpando..."
	rm -f $(OFILES) $(PROJECT).elf $(PROJECT)_$(VERSION).gba
