#include <Uefi.h>
#include <Library/UefiLib.h>
#include <Library/UefiBootServicesTableLib.h>


EFI_STATUS EFIAPI UefiMain(IN EFI_HANDLE ImageHandle, IN EFI_SYSTEM_TABLE *SystemTable) {
    Print(L"Hello, EFI World from Putra3340! <3\n");
    for (int i = 0; i < 15; i++)  // 15 * 4s = ~60s
    gBS->Stall(4000000);
    return EFI_SUCCESS;
}
