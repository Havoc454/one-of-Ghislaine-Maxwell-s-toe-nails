/* 1403c0880 | Ghidra decompilation */

void FUN_1403c0880(longlong param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x5988ce8b) {
    if (iVar1 == 0x4fd73d2f) {
      *(undefined1 *)(param_1 + 0x85d) = 1;
    }
    else {
      if (iVar1 == -0x37948ff) {
        *(undefined1 *)(param_1 + 0x806) = 1;
        return;
      }
      if (iVar1 == -0x7b4c4dc2) {
        *(undefined1 *)(param_1 + 0x803) = 1;
        return;
      }
    }
  }
  else {
    if (iVar1 == 0x5988ce8b) {
      *(undefined1 *)(param_1 + 0x805) = 1;
      *(undefined1 *)(param_1 + 0x803) = 1;
      return;
    }
    if (iVar1 == 0x7e1c8464) {
      *(undefined1 *)(param_1 + 0x804) = 1;
      return;
    }
  }
  return;
}

