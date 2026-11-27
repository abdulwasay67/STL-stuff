param([string]$FilePath)

$repo = Split-Path $PSScriptRoot -Parent

git -C $repo add -- $FilePath
if ($LASTEXITCODE -ne 0) { exit 1 }

git -C $repo diff --cached --quiet -- $FilePath
if ($LASTEXITCODE -eq 0) { exit 0 }

$name = Split-Path $FilePath -Leaf
git -C $repo commit -m "Update $name" -- $FilePath

if ($LASTEXITCODE -eq 0) {
    git -C $repo push
}
