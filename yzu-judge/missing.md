# 答えがない問題（YZU Judge 全314問中 5問）

照合の基準: YZU Judge の uva_id が、Sol-momma/CPE の answers/*.cpp（CPE49/CPE26）のUVa番号にあるか。2026-12-08 13:10（台湾時間）時点。保留の理由は備考欄。

| YZU番号 | UVa | 難易度 | タイトル | URL | 備考 |
|---|---|---|---|---|---|
| 270 | 12195 | easy | Jingle Composing | https://yzujudge.com/problems/270 | 保留: サンプル出力が問題文の規則と合わない（2行目 /W/W/SQHES/ の期待値4に対し、規則どおりだと3）。例が通らないので足さない |
| 192 | 1746 | hard | String Theory | https://yzujudge.com/problems/192 | 保留: 解き方に自信がない（引用符の塊を、内側の (k-1) 重の引用の列にどう分けるかの判定を、小さな入力で確かめる方法まで用意できなかった） |
| 330 | 242 | hard | Stamps and Envelope Size | https://yzujudge.com/problems/330 | 保留: サンプル出力が問題文と合わない。届く範囲（coverage）は正しいが、並べて出す切手の組がその範囲に届かない組になっている（例: 2件目は 409 に届くのは 1 7 16 31 88 なのに 1 15 52 67 99 を出している。届く範囲は10）。例の出力を作った側の誤りと思われ、隠れたテストの正解が読めないので足さない |
| 344 | 753 | hard | A Plug for UNIX | https://yzujudge.com/problems/344 | 保留: サンプル出力が問題文と合わない。例の5件すべてで「機器が全部つながらない」（答え＝機器の数）になっているが、3件目では差込口 A の機器が A のコンセントにそのまま挿せるので、少なくとも1台はつながるはず。隠れたテストの正解が読めないので足さない |
| 361 | 288 | hard | Arithmetic Operations With Large Integers | https://yzujudge.com/problems/361 | 保留: 例の出力が、長い数を75桁ごとに区切って行末に「\\」を付けた形になっている。問題文にはその書き方の説明がなく、隠れたテストがどの形を正解とするか分からないので足さない |
