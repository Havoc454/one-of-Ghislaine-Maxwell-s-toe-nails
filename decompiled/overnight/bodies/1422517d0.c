/* 1422517d0 | Ghidra decompilation */

void FUN_1422517d0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  
  *param_2 = &UNK_146196140;
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1);
    param_2[1] = 0;
  }
  return;
}

