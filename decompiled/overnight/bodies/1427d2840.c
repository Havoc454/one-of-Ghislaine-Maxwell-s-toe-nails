/* 1427d2840 | Ghidra decompilation */

void FUN_1427d2840(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uStack_20;
  
  lVar3 = param_2[0x23];
  uVar1 = *(uint *)(param_2 + 0x22);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
        *(undefined1 *)(lVar3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar2))) {
        *(undefined1 *)(lVar3 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar2))) {
        *(undefined1 *)(lVar3 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar2))) {
        *(undefined1 *)(lVar3 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar2))) {
        *(undefined1 *)(lVar3 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar2))) {
        *(undefined1 *)(lVar3 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar2))) {
        *(undefined1 *)(lVar3 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar2))) {
        *(undefined1 *)(lVar3 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar2))) {
        *(undefined1 *)(lVar3 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar2))) {
        *(undefined1 *)(lVar3 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar2))) {
        *(undefined1 *)(lVar3 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar2))) {
        *(undefined1 *)(lVar3 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar2))) {
        *(undefined1 *)(lVar3 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar2))) {
        *(undefined1 *)(lVar3 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar2))) {
        *(undefined1 *)(lVar3 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar2))) {
        *(undefined1 *)(lVar3 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 400;
    } while ((ulonglong)uVar1 * 400 != lVar2);
    lVar3 = param_2[0x23];
  }
  *(undefined4 *)((longlong)param_2 + 0x114) = 0;
  FUN_144fc9930(&uStack_20,0);
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0x23] = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x23] = 0;
  *param_2 = &UNK_146316cb0;
  param_2[0x1e] = &UNK_146317150;
  FUN_144fb0750(param_2[0x20]);
  return;
}

