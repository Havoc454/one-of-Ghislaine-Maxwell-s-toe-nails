/* 1422bbb20 | Ghidra decompilation */

void FUN_1422bbb20(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461a1ac0;
  param_2[1] = &UNK_1461a1e38;
  param_2[2] = &UNK_1461a1e48;
  param_2[3] = &UNK_1461a1e58;
  param_2[4] = &UNK_1461a1e68;
  param_2[5] = &UNK_1461a1e78;
  if ((undefined8 *)param_2[0x3d] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_2[0x3d])();
  }
  if ((undefined8 *)param_2[0x3e] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_2[0x3e])();
  }
  plVar2 = (longlong *)param_2[0x5e];
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    plVar4 = (longlong *)param_2[0x5e];
    if (plVar2 == plVar4) {
      param_2[0x5e] = 0;
      plVar4 = plVar2;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar4) {
      puVar5 = param_2 + 0x5a;
      for (puVar7 = (undefined8 *)plVar2[3]; puVar7 != (undefined8 *)0x0;
          puVar7 = (undefined8 *)*puVar7) {
        puVar3 = (undefined8 *)puVar7[1];
        if ((puVar3 == puVar5) && (puVar3 != (undefined8 *)puVar7[3])) {
          puVar7[1] = puVar3[2];
          *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
        }
      }
      if ((undefined8 *)*plVar2 == puVar5) {
        *plVar2 = ((undefined8 *)*plVar2)[2];
        param_2[0x5c] = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if ((undefined8 *)plVar2[1] == puVar5) {
        plVar2[1] = ((undefined8 *)plVar2[1])[3];
        param_2[0x5d] = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar6 = param_2[0x5c];
        *(longlong *)(param_2[0x5d] + 0x10) = lVar6;
        *(undefined8 *)(lVar6 + 0x18) = param_2[0x5d];
        *(undefined1 (*) [16])(param_2 + 0x5c) = ZEXT816(0);
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  if (param_2[0x58] != 0) {
    plVar2 = param_2 + 0x56;
    do {
      do {
        lVar6 = *plVar2;
      } while (lVar6 == 0);
      LOCK();
      plVar4 = *(longlong **)(lVar6 + 0x20);
      if (plVar2 == plVar4) {
        *(undefined8 *)(lVar6 + 0x20) = 0;
        plVar4 = plVar2;
      }
      else {
      }
      UNLOCK();
      if (plVar2 == plVar4) {
        for (puVar5 = (undefined8 *)param_2[0x59]; puVar5 != (undefined8 *)0x0;
            puVar5 = (undefined8 *)*puVar5) {
          lVar8 = puVar5[1];
          if ((lVar8 == lVar6) && (lVar8 != puVar5[3])) {
            puVar5[1] = *(undefined8 *)(lVar8 + 0x10);
            *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xfe;
          }
        }
        if (*plVar2 == lVar6) {
          *plVar2 = *(longlong *)(*plVar2 + 0x10);
          *(undefined8 *)(lVar6 + 0x10) = 0;
          if (*plVar2 == 0) {
            param_2[0x57] = 0;
          }
          else {
            *(undefined8 *)(*plVar2 + 0x18) = 0;
          }
        }
        else if (param_2[0x57] == lVar6) {
          param_2[0x57] = *(undefined8 *)(param_2[0x57] + 0x18);
          *(undefined8 *)(lVar6 + 0x18) = 0;
          if (param_2[0x57] != 0) {
            *(undefined8 *)(param_2[0x57] + 0x10) = 0;
          }
        }
        else {
          lVar8 = *(longlong *)(lVar6 + 0x10);
          *(longlong *)(*(longlong *)(lVar6 + 0x18) + 0x10) = lVar8;
          *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar6 + 0x18);
          *(undefined1 (*) [16])(lVar6 + 0x10) = ZEXT816(0);
        }
        lVar6 = param_2[0x58] + -1;
        param_2[0x58] = lVar6;
      }
      else {
        lVar6 = param_2[0x58];
      }
    } while (lVar6 != 0);
  }
  lVar6 = param_2[0x55];
  uVar1 = *(uint *)(param_2 + 0x54);
  if ((ulonglong)uVar1 != 0) {
    lVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar8))) {
        *(undefined1 *)(lVar6 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar8))) {
        *(undefined1 *)(lVar6 + 1 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar8))) {
        *(undefined1 *)(lVar6 + 2 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar8))) {
        *(undefined1 *)(lVar6 + 3 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar8))) {
        *(undefined1 *)(lVar6 + 4 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar8))) {
        *(undefined1 *)(lVar6 + 5 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar8))) {
        *(undefined1 *)(lVar6 + 6 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar8))) {
        *(undefined1 *)(lVar6 + 7 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar8))) {
        *(undefined1 *)(lVar6 + 8 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar8))) {
        *(undefined1 *)(lVar6 + 9 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar8))) {
        *(undefined1 *)(lVar6 + 10 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar8))) {
        *(undefined1 *)(lVar6 + 0xb + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar8))) {
        *(undefined1 *)(lVar6 + 0xc + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar8))) {
        *(undefined1 *)(lVar6 + 0xd + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar8))) {
        *(undefined1 *)(lVar6 + 0xe + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar8))) {
        *(undefined1 *)(lVar6 + 0xf + lVar8) = 0x80;
      }
      lVar8 = lVar8 + 0x110;
    } while ((ulonglong)uVar1 * 0x110 != lVar8);
    lVar6 = param_2[0x55];
  }
  *(undefined4 *)((longlong)param_2 + 0x2a4) = 0;
  FUN_144fc9930(&uStack_20);
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0x55] = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  FUN_144fc9930(&uStack_20);
  FUN_144fd9d80();
  param_2[0x55] = 0;
  lVar6 = param_2[0x52];
  uVar1 = *(uint *)(param_2 + 0x51);
  if ((ulonglong)uVar1 != 0) {
    lVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar8))) {
        *(undefined1 *)(lVar6 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar8))) {
        *(undefined1 *)(lVar6 + 1 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar8))) {
        *(undefined1 *)(lVar6 + 2 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar8))) {
        *(undefined1 *)(lVar6 + 3 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar8))) {
        *(undefined1 *)(lVar6 + 4 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar8))) {
        *(undefined1 *)(lVar6 + 5 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar8))) {
        *(undefined1 *)(lVar6 + 6 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar8))) {
        *(undefined1 *)(lVar6 + 7 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar8))) {
        *(undefined1 *)(lVar6 + 8 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar8))) {
        *(undefined1 *)(lVar6 + 9 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar8))) {
        *(undefined1 *)(lVar6 + 10 + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar8))) {
        *(undefined1 *)(lVar6 + 0xb + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar8))) {
        *(undefined1 *)(lVar6 + 0xc + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar8))) {
        *(undefined1 *)(lVar6 + 0xd + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar8))) {
        *(undefined1 *)(lVar6 + 0xe + lVar8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar8))) {
        *(undefined1 *)(lVar6 + 0xf + lVar8) = 0x80;
      }
      lVar8 = lVar8 + 0x110;
    } while ((ulonglong)uVar1 * 0x110 != lVar8);
    lVar6 = param_2[0x52];
  }
  *(undefined4 *)((longlong)param_2 + 0x28c) = 0;
  FUN_144fc9930(&uStack_20,0);
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0x52] = 0;
  *(undefined4 *)(param_2 + 0x51) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x52] = 0;
  *(undefined4 *)((longlong)param_2 + 0x27c) = 0;
  lVar6 = param_2[0x50];
  FUN_144fc9930(&uStack_20,0);
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0x50] = 0;
  *(undefined4 *)(param_2 + 0x4f) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x50] = 0;
  *(undefined4 *)((longlong)param_2 + 0x26c) = 0;
  lVar6 = param_2[0x4e];
  FUN_144fc9930(&uStack_20,0);
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0x4e] = 0;
  *(undefined4 *)(param_2 + 0x4d) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x4e] = 0;
  FUN_1422bc100(param_2 + 0x3f);
  FUN_1422ffbb0(param_2 + 0x39);
  FUN_145798e60(param_2);
  return;
}

