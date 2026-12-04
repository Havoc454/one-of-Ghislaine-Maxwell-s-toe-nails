/* 142353100 | Ghidra decompilation */

undefined8 * FUN_142353100(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc690;
  puVar4 = param_2 + 3;
  InitObject_VTable_1461b2890_14583d8f0();
  *puVar4 = &UNK_1461b2ec0;
  param_2[0x13] = &UNK_1461bc6d0;
  InitObject_VTable_146315ad0_142390530(param_2 + 0x14);
  lVar2 = AllocateGameMemory16(0x4d0);
  if (lVar2 == 0) {
    param_2[0x66] = 0;
  }
  else {
    FUN_141cbfe20(lVar2);
    puVar6 = (undefined8 *)(lVar2 + 8);
    param_2[0x66] = puVar6;
    plVar3 = (longlong *)AllocateGameMemory16(0x18);
    if (plVar3 != (longlong *)0x0) {
      plVar3[1] = 0x100000001;
      *plVar3 = (longlong)&UNK_146625660;
      plVar3[2] = (longlong)puVar6;
      param_2[0x67] = plVar3;
      LOCK();
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
      UNLOCK();
      LOCK();
      plVar1 = plVar3 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 != 0) {
        return puVar4;
      }
      piVar5 = (int *)((longlong)plVar3 + 0xc);
      (**(code **)*puVar6)(puVar6,1);
      plVar3[2] = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (*piVar5 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        return puVar4;
      }
      return puVar4;
    }
  }
  param_2[0x67] = 0;
  return puVar4;
}

