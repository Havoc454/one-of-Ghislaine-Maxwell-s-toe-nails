/* 142351dc0 | Ghidra decompilation */

void FUN_142351dc0(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uStack_20;
  
  puVar3 = param_2 + 0x60;
  FUN_142209460(uRam0000000147f00518,4,puVar3);
  param_2[0x60] = 0;
  param_2[0x61] = 0;
  FUN_142307a80(param_2);
  plVar4 = (longlong *)param_2[100];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar7 = (longlong *)param_2[100];
    if (plVar4 == plVar7) {
      param_2[100] = 0;
      plVar7 = plVar4;
    }
    else {
    }
    UNLOCK();
    if (plVar4 == plVar7) {
      for (puVar8 = (undefined8 *)plVar4[3]; puVar8 != (undefined8 *)0x0;
          puVar8 = (undefined8 *)*puVar8) {
        puVar5 = (undefined8 *)puVar8[1];
        if ((puVar5 == puVar3) && (puVar5 != (undefined8 *)puVar8[3])) {
          puVar8[1] = puVar5[2];
          *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xfe;
        }
      }
      if ((undefined8 *)*plVar4 == puVar3) {
        *plVar4 = ((undefined8 *)*plVar4)[2];
        param_2[0x62] = 0;
        if (*plVar4 == 0) {
          plVar4[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar4 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar4[1] == puVar3) {
        plVar4[1] = ((undefined8 *)plVar4[1])[3];
        param_2[99] = 0;
        if (plVar4[1] != 0) {
          *(undefined8 *)(plVar4[1] + 0x10) = 0;
        }
      }
      else {
        lVar6 = param_2[0x62];
        *(longlong *)(param_2[99] + 0x10) = lVar6;
        *(undefined8 *)(lVar6 + 0x18) = param_2[99];
        param_2[0x62] = 0;
        param_2[99] = 0;
      }
      plVar4[2] = plVar4[2] + -1;
    }
  }
  FUN_142397270(param_2 + 0x10);
  *param_2 = &UNK_1461b2890;
  puVar3 = (undefined8 *)param_2[0xf];
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  *param_2 = &UNK_1461a9480;
  FUN_1422fd000(param_2[10],param_2[0xb]);
  JumpTo_145879e60_145879e50(param_2 + 0xb);
  FUN_1422f0fa0(param_2 + 5);
  *param_2 = &UNK_1461a9390;
  FUN_1422fd110(param_2[1]);
  puVar2 = (undefined4 *)param_2[1];
  if (puVar2 != (undefined4 *)0x0) {
    plVar4 = *(longlong **)(puVar2 + 6);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar7 = plVar4 + 1;
      *(int *)plVar7 = (int)*plVar7 + -1;
      UNLOCK();
      if ((int)*plVar7 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        LOCK();
        piVar1 = (int *)((longlong)plVar4 + 0xc);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
        }
      }
    }
    puVar2[1] = 0;
    lVar6 = *(longlong *)(puVar2 + 2);
    FUN_144fc9930(&uStack_20,0);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
    FUN_144fd9d80(uStack_20);
    *(undefined8 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    FUN_144fc9930(&uStack_20,0);
    FUN_144fd9d80(uStack_20);
    FreeGameMemory(puVar2,0x28);
  }
  puVar3 = (undefined8 *)param_2[2];
  if (puVar3 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar3 + 3);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(puVar3,1);
    }
  }
  return;
}

