/* 1422e4740 | Ghidra decompilation */

void FUN_1422e4740(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  longlong *plVar1;
  
  if (*(int *)param_1[1] != param_4) {
    return;
  }
  plVar1 = (longlong *)(**(code **)(**(longlong **)*param_1 + 8))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,param_3,param_4);
  }
  return;
}

