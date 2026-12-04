/* 14233bc40 | Ghidra decompilation */

void FUN_14233bc40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  
  *param_2 = &UNK_1461b6ee0;
  param_2[1] = &UNK_1461a2320;
  param_2[2] = &UNK_1461aa310;
  param_2[3] = &UNK_1461aa320;
  param_2[4] = &UNK_1461aa330;
  param_2[5] = &UNK_1461aa340;
  plVar2 = (longlong *)param_2[0xc];
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    plVar5 = (longlong *)param_2[0xc];
    if (plVar2 == plVar5) {
      param_2[0xc] = 0;
      plVar5 = plVar2;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar5) {
      puVar1 = param_2 + 8;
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
        param_2[10] = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar2[1] == puVar1) {
        plVar2[1] = ((undefined8 *)plVar2[1])[3];
        param_2[0xb] = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar4 = param_2[10];
        *(longlong *)(param_2[0xb] + 0x10) = lVar4;
        *(undefined8 *)(lVar4 + 0x18) = param_2[0xb];
        *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

