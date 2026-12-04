/* 1422e53e0 | Ghidra decompilation */

void FUN_1422e53e0(longlong *param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 uStack_20;
  
  uVar2 = (undefined4)param_1[2];
  plVar4 = (longlong *)param_1[1];
  cVar1 = *(char *)(param_2 + 0x28);
  cVar3 = FUN_1419983f0(plVar4,&uStack_20,*param_1 + 0x10,param_2,uVar2);
  if (cVar3 != '\0') {
    FUN_1419984e0(uStack_20);
    if (cVar1 != '\0') {
      plVar4 = (longlong *)(**(code **)(*plVar4 + 8))();
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 8))(plVar4,uVar2,uVar2);
      }
      return;
    }
  }
  return;
}

