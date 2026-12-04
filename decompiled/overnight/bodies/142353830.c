/* 142353830 | Ghidra decompilation */

undefined8 * FUN_142353830(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *in_RAX;
  int *piVar4;
  undefined8 *puVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b2890_14583d8f0();
  *param_2 = &UNK_1461b2ec0;
  param_2[0x10] = &UNK_1461bc6d0;
  InitObject_VTable_146315ad0_142390530(param_2 + 0x11);
  lVar2 = AllocateGameMemory16(0x4d0);
  if (lVar2 == 0) {
    param_2[99] = 0;
  }
  else {
    FUN_141cbfe20(lVar2);
    puVar5 = (undefined8 *)(lVar2 + 8);
    param_2[99] = puVar5;
    plVar3 = (longlong *)AllocateGameMemory16(0x18);
    if (plVar3 != (longlong *)0x0) {
      plVar3[1] = 0x100000001;
      *plVar3 = (longlong)&UNK_146625660;
      plVar3[2] = (longlong)puVar5;
      param_2[100] = plVar3;
      LOCK();
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
      UNLOCK();
      LOCK();
      plVar1 = plVar3 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 != 0) {
        return param_2;
      }
      piVar4 = (int *)((longlong)plVar3 + 0xc);
      (**(code **)*puVar5)(puVar5,1);
      plVar3[2] = 0;
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (*piVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        return param_2;
      }
      return param_2;
    }
  }
  param_2[100] = 0;
  return param_2;
}

