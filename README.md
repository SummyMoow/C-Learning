# C 语言学习代码仓库

用来保存 C 语言学习过程中的代码和历史版本，按工程/课程分文件夹存放。

## 目录结构

| 文件夹 | 内容 |
|---|---|
| `practices/` | 日常练习代码 |
| `Schoolwork/` | 学校作业，按日期分（10.12、10.19、10.26、11.9、11.16） |
| `Fish.C/` | 小甲鱼《带你学C带你飞》课程代码（Classwork、Homework） |
| `keil/` | 单片机相关（段码表、延时函数） |
| `.vscode/` | VS Code 编译配置（tasks.json、c_cpp_properties.json） |

## 说明

- 编译产物（`*.exe`、`*.o`、`*.obj` 等）已在 `.gitignore` 中忽略，不进入仓库。
- `Git/` 是独立的练习仓库，内部有自己的 `.git`，未纳入本仓库。
- 修改代码后提交即可保留历史版本：

```powershell
git add .
git commit -m "说明这次改了什么"
git push
```
