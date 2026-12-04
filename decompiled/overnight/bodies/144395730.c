/* 144395730 | Ghidra decompilation */

void FUN_144395730(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 8);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 1) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 2) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 3) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 4) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 5) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 6) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 7) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 8) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 9) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 10) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 0xb) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 0xc) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 0xd) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 0xe) = 0x80;
        FUN_144395960();
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3 + 0xf) = 0x80;
        FUN_144395960();
      }
      lVar3 = lVar3 + 0x710;
    } while ((ulonglong)uVar1 * 0x710 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

