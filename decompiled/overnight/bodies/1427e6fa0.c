/* 1427e6fa0 | Ghidra decompilation */

void FUN_1427e6fa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [10];
  undefined *puStack_30;
  
  *param_2 = &UNK_1462f4190;
  puVar1 = (undefined8 *)param_2[10];
  if (puVar1 != (undefined8 *)0x0) {
    puStack_30 = &UNK_1427e6fd9;
    (**(code **)*puVar1)(puVar1,1);
  }
  *param_2 = &UNK_1462ed920;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  plVar2 = (longlong *)param_2[8];
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    plVar5 = (longlong *)param_2[8];
    if (plVar2 == plVar5) {
      param_2[8] = 0;
      plVar5 = plVar2;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar5) {
      puVar1 = param_2 + 4;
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
        param_2[6] = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar2[1] == puVar1) {
        plVar2[1] = ((undefined8 *)plVar2[1])[3];
        param_2[7] = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar4 = param_2[6];
        *(longlong *)(param_2[7] + 0x10) = lVar4;
        *(undefined8 *)(lVar4 + 0x18) = param_2[7];
        *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  *param_2 = &UNK_146209118;
  if (param_2[1] != 0) {
    auStack_80[0] = 0;
    FUN_140108550(param_2[1],auStack_80);
    FUN_144faf900(auStack_80);
    *(undefined8 **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x880) = param_2;
  }
  return;
}

