/* 141975b40 | Ghidra decompilation */

void FUN_141975b40(longlong param_1,undefined4 *param_2)

{
  byte bVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) && (*(longlong *)(param_1 + 0x250) != 0)) {
    if (*(longlong *)(param_1 + 0x240) == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = (*(byte *)(*(longlong *)(param_1 + 0x240) + 0x3c) & 0x10) >> 4;
    }
    FUN_141975ba0(*(longlong *)(param_1 + 0x250),*param_2,*(undefined8 *)(param_2 + 2),
                  *(longlong *)(param_1 + 0x10),bVar1);
  }
  return;
}

