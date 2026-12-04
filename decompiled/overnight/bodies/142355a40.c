/* 142355a40 | Ghidra decompilation */

void FUN_142355a40(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uStack_20;
  
  FUN_142354a70();
  puVar6 = *(undefined8 **)(param_2 + 0x110);
  if (puVar6 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar6 + 3);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      (**(code **)*puVar6)();
    }
  }
  plVar3 = *(longlong **)(param_2 + 0x480);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    plVar5 = *(longlong **)(param_2 + 0x480);
    if (plVar3 == plVar5) {
      *(longlong *)(param_2 + 0x480) = 0;
      plVar5 = plVar3;
    }
    else {
    }
    UNLOCK();
    if (plVar3 == plVar5) {
      lVar2 = param_2 + 0x460;
      for (puVar6 = (undefined8 *)plVar3[3]; puVar6 != (undefined8 *)0x0;
          puVar6 = (undefined8 *)*puVar6) {
        lVar4 = puVar6[1];
        if ((lVar4 == lVar2) && (lVar4 != puVar6[3])) {
          puVar6[1] = *(undefined8 *)(lVar4 + 0x10);
          *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) & 0xfe;
        }
      }
      if (*plVar3 == lVar2) {
        *plVar3 = *(longlong *)(*plVar3 + 0x10);
        *(undefined8 *)(param_2 + 0x470) = 0;
        if (*plVar3 == 0) {
          plVar3[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar3 + 0x18) = 0;
        }
      }
      else if (plVar3[1] == lVar2) {
        plVar3[1] = *(longlong *)(plVar3[1] + 0x18);
        *(undefined8 *)(param_2 + 0x478) = 0;
        if (plVar3[1] != 0) {
          *(undefined8 *)(plVar3[1] + 0x10) = 0;
        }
      }
      else {
        lVar2 = *(longlong *)(param_2 + 0x470);
        *(longlong *)(*(longlong *)(param_2 + 0x478) + 0x10) = lVar2;
        *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_2 + 0x478);
        *(undefined1 (*) [16])(param_2 + 0x470) = ZEXT816(0);
      }
      plVar3[2] = plVar3[2] + -1;
    }
  }
  FUN_14225baf0(param_2 + 800);
  FUN_14225baf0(param_2 + 0x1f0);
  FUN_142263350(param_2 + 0x98);
  *(undefined4 *)(param_2 + 0x8c) = 0;
  lVar2 = *(longlong *)(param_2 + 0x90);
  FUN_144fc9930(&uStack_20,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x90) = 0;
  FUN_142350a50(param_2);
  return;
}

