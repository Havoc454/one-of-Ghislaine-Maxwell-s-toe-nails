/* 142bafeb0 | Ghidra decompilation */

void FUN_142bafeb0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  if (lVar1 != 0) {
    FUN_142bafec0(lVar1);
    FreeGameMemory(lVar1,0x48);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

