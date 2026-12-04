/* 1403b7d40 | Ghidra decompilation */

void FUN_1403b7d40(longlong param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x2e312a0) {
    *(undefined1 *)(param_1 + 0x7c4) = 1;
    *(undefined1 *)(param_1 + 0x7c0) = 1;
  }
  else {
    if (iVar1 == 0x7e1c8464) {
      *(undefined1 *)(param_1 + 0x7c1) = 1;
      return;
    }
    if (iVar1 == -0x7b4c4dc2) {
      *(undefined1 *)(param_1 + 0x7c0) = 1;
      return;
    }
  }
  return;
}

