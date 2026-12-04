/* 14234ac50 | Ghidra decompilation */

void FUN_14234ac50(undefined8 param_1,undefined8 *param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_28;
  
  lVar4 = param_2[0x11];
  uVar2 = *(uint *)(param_2 + 0x10);
  if ((ulonglong)uVar2 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar4 + lVar3))) {
        *(undefined1 *)(lVar4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 1 + lVar3))) {
        *(undefined1 *)(lVar4 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 2 + lVar3))) {
        *(undefined1 *)(lVar4 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 3 + lVar3))) {
        *(undefined1 *)(lVar4 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 4 + lVar3))) {
        *(undefined1 *)(lVar4 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 5 + lVar3))) {
        *(undefined1 *)(lVar4 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 6 + lVar3))) {
        *(undefined1 *)(lVar4 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 7 + lVar3))) {
        *(undefined1 *)(lVar4 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 8 + lVar3))) {
        *(undefined1 *)(lVar4 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 9 + lVar3))) {
        *(undefined1 *)(lVar4 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 10 + lVar3))) {
        *(undefined1 *)(lVar4 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xb + lVar3))) {
        *(undefined1 *)(lVar4 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xc + lVar3))) {
        *(undefined1 *)(lVar4 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xd + lVar3))) {
        *(undefined1 *)(lVar4 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xe + lVar3))) {
        *(undefined1 *)(lVar4 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar4 + 0xf + lVar3))) {
        *(undefined1 *)(lVar4 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar2 * 0x110 != lVar3);
    lVar4 = param_2[0x11];
  }
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0x11] = 0;
  *param_2 = &UNK_1461bb370;
  param_2[1] = &UNK_1461bb408;
  param_2[2] = &UNK_1461bb418;
  param_2[3] = &UNK_1461bb428;
  param_2[4] = &UNK_1461bb438;
  param_2[5] = &UNK_1461bb448;
  uVar1 = *(ushort *)((longlong)param_2 + 0x7a);
  if (uVar1 != 0) {
    lVar4 = param_2[0xe];
    lVar3 = 0;
    do {
      (*(code *)**(undefined8 **)(lVar4 + lVar3))(lVar4 + lVar3,0);
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    FUN_144fc9930(&uStack_28,0);
    if (lVar4 != 0) {
      FreeGameMemory(lVar4);
    }
    FUN_144fd9d80(uStack_28);
  }
  FUN_141b6d2c0(param_2);
  return;
}

