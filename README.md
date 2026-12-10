
# Pokémon Legado de Santarém GBA

**Versão 1.5**

Projeto de jogo Pokémon inspirado na região de Santarém e Alter do Chão, no Pará.

## Características

- 9 Pokémon originais.
- Linhas de evolução.
- Personagens e treinadores.
- Mapas inspirados em Santarém e Alter do Chão.
- Sistema de batalhas.
- Captura de Pokémon.
- Equipe de Pokémon.
- Sistema de salvamento.

## Estrutura do projeto

```text
LEGADO_DE_SANTAREM_GBA/
├── src/
│   └── main.c
├── Makefile
├── README.md
└── .github/
    └── workflows/
        └── build-gba.yml
```

## Compilação

Requisitos:
- devkitARM
- libgba
- GNU Make

Para compilar:

```bash
make clean
make
```

O arquivo ROM será:

```text
LEGADO_DE_SANTAREM_GBA_V1_5.gba
```

## GitHub Actions

1. Envie o projeto para o GitHub.
2. Abra a aba Actions.
3. Selecione o workflow de compilação.
4. Execute Run workflow.
5. Aguarde a compilação.
6. Baixe o artefato da ROM.

## Emuladores

A ROM GBA poderá ser testada em:
- Pizza Boy
- mGBA
- VBA-M

## Desenvolvimento

Projeto em desenvolvimento. A compilação e o funcionamento no emulador precisam ser testados antes de considerar a versão concluída.
