/* 142b9d600 | Ghidra decompilation */

void FUN_142b9d600(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lStack_20;
  uint uStack_14;
  char cStack_10;
  
  lVar3 = *(longlong *)(param_2 + 0x40);
  uVar1 = *(uint *)(lVar3 + 0x10);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(lVar3 + 0x18);
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        *(undefined1 *)(lVar2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        *(undefined1 *)(lVar2 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        *(undefined1 *)(lVar2 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        *(undefined1 *)(lVar2 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        *(undefined1 *)(lVar2 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        *(undefined1 *)(lVar2 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        *(undefined1 *)(lVar2 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        *(undefined1 *)(lVar2 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        *(undefined1 *)(lVar2 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        *(undefined1 *)(lVar2 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        *(undefined1 *)(lVar2 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        *(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        *(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        *(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        *(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        *(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x90;
    } while ((ulonglong)uVar1 * 0x90 != lVar4);
  }
  *(undefined4 *)(lVar3 + 0x14) = 0;
  FUN_14101db10(lVar3 + 0x10,&lStack_20);
  if (cStack_10 == '\x01') {
    *(undefined8 *)
     ((ulonglong)(uStack_14 >> 4) * 0x90 + lStack_20 + 0x10 + (ulonglong)(uStack_14 & 0xf) * 8) =
         0x3f800000e4df46d5;
  }
  return;
}

