<h1 align="center">📚 AEDS_01</h1>

<p align="center">
  <i>Algoritmos e Estruturas de Dados I — resoluções das listas de exercícios</i>
</p>

<p align="center">
  <b>🇧🇷 Português</b>
  &nbsp;·&nbsp;
  <a href="README.en.md">🇺🇸 English</a>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Linguagem-C-00599C?style=for-the-badge&logo=c&logoColor=white" alt="C"/>
  <img src="https://img.shields.io/badge/Linguagem-C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++"/>
  <img src="https://img.shields.io/badge/Compilador-GCC-FF6F00?style=for-the-badge&logo=gnu&logoColor=white" alt="GCC"/>
  <img src="https://img.shields.io/badge/Status-Em%20andamento-2ECC71?style=for-the-badge" alt="Status"/>
</p>

---

## 🎯 Sobre o repositório

Este repositório reúne minhas resoluções das listas de exercícios da disciplina **Algoritmos e Estruturas de Dados I (AEDS 1)**.

Cada arquivo corresponde a uma lista completa, com todos os exercícios resolvidos em um único `main` (ou separados por funções, dependendo da lista). O objetivo é registrar minha evolução ao longo do semestre e servir de material de consulta.

---

## 📂 Estrutura do projeto

```
AEDS_01/
├── Lista_01.c          ├── Lista_Extra_01.c
├── Lista_03.c          ├── Lista_Extra_03.c
├── Lista_04.c          ├── Lista_Extra_04.c
├── Lista_05.c          ├── Lista_Extra_05.c
├── Lista_06.c          ├── Lista_Extra_06.c
├── Lista_07.c          └── README.md
├── Lista_08.c
├── Lista_09.c
├── Lista_10.c
├── Lista_11.cpp
└── Lista_12.cpp
```

---

## 📋 Listas

### Listas principais

| # | Arquivo | Linguagem | Tema |
|:-:|:--------|:---------:|:-----|
| 01 | [`Lista_01.c`](Lista_01.c) | C | — |
| 03 | [`Lista_03.c`](Lista_03.c) | C | — |
| 04 | [`Lista_04.c`](Lista_04.c) | C | — |
| 05 | [`Lista_05.c`](Lista_05.c) | C | — |
| 06 | [`Lista_06.c`](Lista_06.c) | C | — |
| 07 | [`Lista_07.c`](Lista_07.c) | C | — |
| 08 | [`Lista_08.c`](Lista_08.c) | C | — |
| 09 | [`Lista_09.c`](Lista_09.c) | C | — |
| 10 | [`Lista_10.c`](Lista_10.c) | C | — |
| 11 | [`Lista_11.cpp`](Lista_11.cpp) | C++ | — |
| 12 | [`Lista_12.cpp`](Lista_12.cpp) | C++ | — |

### Listas extras

| # | Arquivo | Linguagem | Tema |
|:-:|:--------|:---------:|:-----|
| 01 | [`Lista_Extra_01.c`](Lista_Extra_01.c) | C | — |
| 03 | [`Lista_Extra_03.c`](Lista_Extra_03.c) | C | — |
| 04 | [`Lista_Extra_04.c`](Lista_Extra_04.c) | C | — |
| 05 | [`Lista_Extra_05.c`](Lista_Extra_05.c) | C | — |
| 06 | [`Lista_Extra_06.c`](Lista_Extra_06.c) | C | — |

---

## ⚙️ Como compilar e executar

### Arquivos em C

```bash
gcc Lista_01.c -o lista01
./lista01
```

### Arquivos em C++

```bash
g++ Lista_11.cpp -o lista11
./lista11
```

> 💡 **Dica:** compile sempre com os avisos ligados para pegar erros bobos antes de rodar:
> ```bash
> gcc -Wall -Wextra -std=c99 Lista_01.c -o lista01 -lm
> ```
> A flag `-lm` é necessária quando o programa usa funções de `<math.h>` (como `sqrt`, `pow`, `sin`).

### No Windows (MinGW)

```bash
gcc Lista_01.c -o lista01.exe
lista01.exe
```

---

## 🧰 Requisitos

- **GCC / G++** instalado (ou qualquer compilador C/C++ compatível)
- Terminal de sua preferência
- Opcional: VS Code com a extensão **C/C++** da Microsoft

---

## 🗂️ Convenções usadas

- Código escrito em **português** (variáveis e comentários), seguindo o padrão das aulas
- Entrada e saída via terminal com `scanf` / `printf`
- Cada arquivo é autocontido: não há dependências entre as listas

---

## 📌 Observações

> ⚠️ Os códigos aqui são **soluções pessoais** feitas para estudo.
> Se você é da disciplina: use como referência, mas resolva por conta própria — é assim que se aprende. 🙂

---

<p align="center">
  Feito com ☕ e muitos <code>printf</code> de debug.
</p>
