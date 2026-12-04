/* 142cbb650 | Ghidra decompilation */

void FUN_142cbb650(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,1);
  }
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

