# 42-piscine

My solutions to the [42 Tokyo](https://42tokyo.jp/) Piscine — the four-week C and shell bootcamp that serves as 42's admission test.

The C code is written to the 42 Norm (the school's coding standard).

## Contents

| Module | Topic | Exercises |
|---|---|---|
| [shell00](shell00) | Shell basics | File permissions, `tar`, SSH keys, git commands, `file` magic |
| [shell01](shell01) | Shell scripting | One-liners with `id`, `find`, `ifconfig`, `ls`, `sed`, `awk` |
| [c00](c00) | Output with `write` | `ft_putchar`, `ft_putnbr`, `ft_print_comb`, `ft_print_combn` |
| [c01](c01) | Pointers | `ft_swap`, `ft_div_mod`, `ft_strlen`, `ft_sort_int_tab` |
| [c02](c02) | Strings | `ft_strcpy`, `ft_strcapitalize`, `ft_strlcpy`, `ft_putstr_non_printable` |
| [c03](c03) | String comparison & concatenation | `ft_strcmp`, `ft_strcat`, `ft_strstr`, `ft_strlcat` |
| [c04](c04) | Number conversion | `ft_putnbr`, `ft_atoi`, `ft_putnbr_base`, `ft_atoi_base` |
| [c05](c05) | Recursion & math | factorial, power, Fibonacci, `ft_sqrt`, primes |
| [c06](c06) | Command-line arguments | `argc`/`argv` printing, reversing, sorting |
| [c07](c07) | Dynamic memory | `ft_strdup`, `ft_range`, `ft_strjoin`, `ft_convert_base`, `ft_split` |
| [c08](c08) | Headers, macros & structs | `ft.h`, `ft_boolean.h`, `ft_abs.h`, `ft_point.h`, `ft_strs_to_tab` |
| [c09](c09) | Libraries & Makefile | `libft_creator.sh`, `Makefile`, `ft_split` |
| [rush00](rush00) | Rush (weekend group project) | Draw rectangles of characters in five patterns |
| [rush01](rush01) | Rush (weekend group project) | Skyscraper puzzle solver (4x4) with backtracking |

## Build

Each exercise is a standalone function, so compile it together with your own `main`:

```sh
cc -Wall -Wextra -Werror c07/ex05/ft_split.c main.c
```

---

<details>
<summary>Japanese Translation (Click to expand)</summary>

# 42-piscine

[42 Tokyo](https://42tokyo.jp/) の Piscine（ピシン）で取り組んだ課題の解答です。Piscine は、42 の入学試験を兼ねた4週間の C 言語・シェルの集中プログラムです。

C のコードは、42 のコーディング規約「Norm」に沿って書いています。

## 内容

| モジュール | テーマ | 主な課題 |
|---|---|---|
| [shell00](shell00) | シェルの基礎 | ファイル権限、`tar`、SSH 鍵、git コマンド、`file` の magic |
| [shell01](shell01) | シェルスクリプト | `id`、`find`、`ifconfig`、`ls`、`sed`、`awk` を使ったワンライナー |
| [c00](c00) | `write` による出力 | `ft_putchar`、`ft_putnbr`、`ft_print_comb`、`ft_print_combn` |
| [c01](c01) | ポインタ | `ft_swap`、`ft_div_mod`、`ft_strlen`、`ft_sort_int_tab` |
| [c02](c02) | 文字列 | `ft_strcpy`、`ft_strcapitalize`、`ft_strlcpy`、`ft_putstr_non_printable` |
| [c03](c03) | 文字列の比較・連結 | `ft_strcmp`、`ft_strcat`、`ft_strstr`、`ft_strlcat` |
| [c04](c04) | 数値の変換 | `ft_putnbr`、`ft_atoi`、`ft_putnbr_base`、`ft_atoi_base` |
| [c05](c05) | 再帰と数学 | 階乗、累乗、フィボナッチ数、`ft_sqrt`、素数 |
| [c06](c06) | コマンドライン引数 | `argc`/`argv` の表示、逆順、ソート |
| [c07](c07) | 動的メモリ | `ft_strdup`、`ft_range`、`ft_strjoin`、`ft_convert_base`、`ft_split` |
| [c08](c08) | ヘッダー、マクロ、構造体 | `ft.h`、`ft_boolean.h`、`ft_abs.h`、`ft_point.h`、`ft_strs_to_tab` |
| [c09](c09) | ライブラリと Makefile | `libft_creator.sh`、`Makefile`、`ft_split` |
| [rush00](rush00) | Rush（週末のグループ課題） | 文字で四角形を描く（5パターン） |
| [rush01](rush01) | Rush（週末のグループ課題） | バックトラッキングで解く 4x4 のスカイスクレイパーパズル |

## ビルド

各課題は単体の関数なので、自分で用意した `main` と一緒にコンパイルします。

```sh
cc -Wall -Wextra -Werror c07/ex05/ft_split.c main.c
```

</details>
