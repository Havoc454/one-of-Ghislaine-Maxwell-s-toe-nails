/* 142343140 | Ghidra decompilation */

void FUN_142343140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puStack_20;
  
  *param_2 = &UNK_1461bcd90;
  param_2[1] = &UNK_14619e6c8;
  param_2[2] = &UNK_1461aa920;
  param_2[3] = &UNK_1461aa930;
  param_2[4] = &UNK_1461aa940;
  param_2[5] = &UNK_1461aa950;
  plVar2 = (longlong *)param_2[0x30];
  if (plVar2 != (longlong *)0x0) {
    puVar1 = param_2 + 0x2c;
    LOCK();
    plVar4 = (longlong *)param_2[0x30];
    if (plVar2 == plVar4) {
      param_2[0x30] = 0;
      plVar4 = plVar2;
    }
    else {
    }
    UNLOCK();
    puStack_20 = puVar1;
    if (plVar2 == plVar4) {
      if (plVar2[3] != 0) {
        FUN_1456c99f0(plVar2[3],&puStack_20);
      }
      if ((undefined8 *)*plVar2 == puVar1) {
        *plVar2 = ((undefined8 *)*plVar2)[2];
        param_2[0x2e] = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar2[1] == puVar1) {
        plVar2[1] = ((undefined8 *)plVar2[1])[3];
        param_2[0x2f] = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar3 = param_2[0x2e];
        *(longlong *)(param_2[0x2f] + 0x10) = lVar3;
        *(undefined8 *)(lVar3 + 0x18) = param_2[0x2f];
        *(undefined1 (*) [16])(param_2 + 0x2e) = ZEXT816(0);
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  param_2[8] = &UNK_146316cb0;
  param_2[0x26] = &UNK_146317150;
  FUN_144fb0750(param_2[0x28]);
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

