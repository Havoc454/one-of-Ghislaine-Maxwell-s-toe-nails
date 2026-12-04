/* 1403c0780 | Ghidra decompilation */

void FUN_1403c0780(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0x640f27ef) {
    if (iVar1 < 0xd1e7ca0) {
      if (iVar1 == -0x43df0b56) {
LAB_1403c07c3:
        *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 0x20;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          lVar2 = FUN_144e371c0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
          LOCK();
          *(undefined1 *)(lVar2 + 0x62) = 1;
          UNLOCK();
        }
        return;
      }
      if (iVar1 == -0x5b377700) {
        *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 2;
        return;
      }
      if (iVar1 == -0x439b6b34) {
        *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 1;
        return;
      }
    }
    else {
      if (iVar1 == 0x5988ce8b) goto LAB_1403c07c3;
      if (iVar1 == 0xd1e7ca0) {
        *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 4;
        return;
      }
      if (iVar1 == 0x32c03464) {
        *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 8;
        return;
      }
    }
  }
  else {
    if (iVar1 == 0x640f27ef) goto LAB_1403c07c3;
    if (iVar1 == 0x7e1c8464) {
      *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 0x40;
    }
    else if (iVar1 == 0x6bc89bea) {
      *(byte *)(param_1 + 0x770) = *(byte *)(param_1 + 0x770) | 0x10;
      return;
    }
  }
  return;
}

