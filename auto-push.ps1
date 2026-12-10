
Write-Host "Automatic GitHub upload enabled for ALL files!"

while ($true) {

    Start-Sleep -Seconds 2

    $changes = git status --porcelain

    if ($changes) {

        Start-Sleep -Seconds 3

        git add -A

        git diff --cached --quiet

        if ($LASTEXITCODE -ne 0) {

            git commit -m "Automatic project update"

            if ($LASTEXITCODE -eq 0) {
                git push origin main
            }
        }
    }
}
