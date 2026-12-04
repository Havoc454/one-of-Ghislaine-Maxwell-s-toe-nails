/* 14238ba70 | Ghidra decompilation */

void FUN_14238ba70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uStack_28;
  
  FUN_14238be70();
  JumpTo_1415448e0_1415448d0(param_2 + 0x70);
  FUN_144fb0750(param_2[0x6e]);
  plVar2 = (longlong *)param_2[0x6a];
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    plVar5 = (longlong *)param_2[0x6a];
    if (plVar2 == plVar5) {
      param_2[0x6a] = 0;
      plVar5 = plVar2;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar5) {
      puVar1 = param_2 + 0x66;
      for (puVar6 = (undefined8 *)plVar2[3]; puVar6 != (undefined8 *)0x0;
          puVar6 = (undefined8 *)*puVar6) {
        puVar3 = (undefined8 *)puVar6[1];
        if ((puVar3 == puVar1) && (puVar3 != (undefined8 *)puVar6[3])) {
          puVar6[1] = puVar3[2];
          *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) & 0xfe;
        }
      }
      if ((undefined8 *)*plVar2 == puVar1) {
        *plVar2 = ((undefined8 *)*plVar2)[2];
        param_2[0x68] = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar2[1] == puVar1) {
        plVar2[1] = ((undefined8 *)plVar2[1])[3];
        param_2[0x69] = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar4 = param_2[0x68];
        *(longlong *)(param_2[0x69] + 0x10) = lVar4;
        *(undefined8 *)(lVar4 + 0x18) = param_2[0x69];
        param_2[0x68] = 0;
        param_2[0x69] = 0;
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  FUN_14238bf60(param_2 + 0x50);
  JumpTo_1415448e0_1415448d0((longlong)param_2 + 0x274);
  JumpTo_1415448e0_1415448d0(param_2 + 0x4e);
  JumpTo_1415448e0_1415448d0(param_2 + 0x4b);
  param_2[0x3f] = &UNK_1461c22c0;
  lVar4 = param_2[0x41];
  *(undefined4 *)((longlong)param_2 + 0x204) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0x41] = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0x41] = 0;
  FUN_144fb0750(param_2[0x32]);
  param_2[0x24] = &UNK_1461c22c0;
  lVar4 = param_2[0x26];
  *(undefined4 *)((longlong)param_2 + 300) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0x26] = 0;
  *(undefined4 *)(param_2 + 0x25) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0x26] = 0;
  *param_2 = &UNK_1461cb980;
  param_2[0x17] = &UNK_1461c22c0;
  lVar4 = param_2[0x19];
  *(undefined4 *)((longlong)param_2 + 0xc4) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0x19] = 0;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  if (param_2[0xe] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  param_2[1] = &UNK_1461c22c0;
  lVar4 = param_2[3];
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  FUN_144fd9d80(uStack_28);
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[3] = 0;
  return;
}

