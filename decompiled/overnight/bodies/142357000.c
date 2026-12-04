/* 142357000 | Ghidra decompilation */

void FUN_142357000(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uStack_20;
  
  FUN_142307a80();
  if (param_2[0x16] != 0) {
    FUN_1458fb770(param_2[0x16],param_2 + 0x12);
  }
  *param_2 = &UNK_1461b2890;
  puVar6 = (undefined8 *)param_2[0xf];
  if (puVar6 != (undefined8 *)0x0) {
    (**(code **)*puVar6)(puVar6,1);
  }
  *param_2 = &UNK_1461a9480;
  FUN_1422fd000(param_2[10],param_2[0xb]);
  JumpTo_145879e60_145879e50(param_2 + 0xb);
  FUN_1422f0fa0(param_2 + 5);
  *param_2 = &UNK_1461a9390;
  FUN_1422fd110(param_2[1]);
  puVar3 = (undefined4 *)param_2[1];
  if (puVar3 != (undefined4 *)0x0) {
    plVar4 = *(longlong **)(puVar3 + 6);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        LOCK();
        piVar2 = (int *)((longlong)plVar4 + 0xc);
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
        }
      }
    }
    puVar3[1] = 0;
    lVar5 = *(longlong *)(puVar3 + 2);
    FUN_144fc9930(&uStack_20,0);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    FUN_144fd9d80(uStack_20);
    *(undefined8 *)(puVar3 + 2) = 0;
    *puVar3 = 0;
    FUN_144fc9930(&uStack_20,0);
    FUN_144fd9d80(uStack_20);
    FreeGameMemory(puVar3,0x28);
  }
  puVar6 = (undefined8 *)param_2[2];
  if (puVar6 != (undefined8 *)0x0) {
    LOCK();
    piVar2 = (int *)(puVar6 + 3);
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      (**(code **)*puVar6)(puVar6,1);
    }
  }
  return;
}

