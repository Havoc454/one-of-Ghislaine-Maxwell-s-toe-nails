/* 1436cb470 | Ghidra decompilation */

void FUN_1436cb470(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 4) = 0;
    if (*(longlong *)(lVar1 + 8) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

