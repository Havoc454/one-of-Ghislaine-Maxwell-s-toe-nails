/* 1423c4b80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423c4b80(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  
  if (_DAT_14aad4050 != 0) {
    FreeGameMemory();
  }
  auVar5._12_4_ = 0;
  auVar5._0_12_ = ZEXT812(0);
  auVar5 = auVar5 << 0x20;
  auVar6 = ZEXT1264(ZEXT812(0)) << 0x20;
  _DAT_14aad4050 = auVar5;
  if (auRam000000014aad4040._0_8_ != 0) {
    FreeGameMemory();
    auVar5 = auVar6._0_16_;
  }
  auRam000000014aad4040 = auVar5;
  if (auRam000000014aad4030._0_8_ != 0) {
    FreeGameMemory();
  }
  auRam000000014aad4030 = ZEXT816(0);
  FUN_145b220d0(0x14aad4020);
  if (lRam000000014aad4028 != 0) {
    FreeGameMemory();
  }
  lVar2 = lRam000000014aad4018;
  lRam000000014aad4028 = 0;
  uVar3 = (ulonglong)uRam000000014aad4010;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        lVar1 = lVar2 + 0x18 + lVar4;
        *(undefined1 *)(lVar1 + -0x18) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        lVar1 = lVar2 + 0x30 + lVar4;
        *(undefined1 *)(lVar1 + -0x2f) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        lVar1 = lVar2 + 0x48 + lVar4;
        *(undefined1 *)(lVar1 + -0x46) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        lVar1 = lVar2 + 0x60 + lVar4;
        *(undefined1 *)(lVar1 + -0x5d) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        lVar1 = lVar2 + 0x78 + lVar4;
        *(undefined1 *)(lVar1 + -0x74) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        lVar1 = lVar2 + 0x90 + lVar4;
        *(undefined1 *)(lVar1 + -0x8b) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        lVar1 = lVar2 + 0xa8 + lVar4;
        *(undefined1 *)(lVar1 + -0xa2) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        lVar1 = lVar2 + 0xc0 + lVar4;
        *(undefined1 *)(lVar1 + -0xb9) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        lVar1 = lVar2 + 0xd8 + lVar4;
        *(undefined1 *)(lVar1 + -0xd0) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        lVar1 = lVar2 + 0xf0 + lVar4;
        *(undefined1 *)(lVar1 + -0xe7) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        lVar1 = lVar2 + 0x108 + lVar4;
        *(undefined1 *)(lVar1 + -0xfe) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        lVar1 = lVar2 + 0x120 + lVar4;
        *(undefined1 *)(lVar1 + -0x115) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        lVar1 = lVar2 + 0x138 + lVar4;
        *(undefined1 *)(lVar1 + -300) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        lVar1 = lVar2 + 0x150 + lVar4;
        *(undefined1 *)(lVar1 + -0x143) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        lVar1 = lVar2 + 0x168 + lVar4;
        *(undefined1 *)(lVar1 + -0x15a) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        lVar1 = lVar2 + 0x180 + lVar4;
        *(undefined1 *)(lVar1 + -0x171) = 0x80;
        FUN_145829fa0(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar2 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while (uVar3 * 400 != lVar4);
  }
  uRam000000014aad4014 = 0;
  if (lRam000000014aad4018 != 0) {
    FreeGameMemory(lRam000000014aad4018);
  }
  lVar2 = lRam000000014aad4008;
  uRam000000014aad4010 = 0;
  lRam000000014aad4018 = 0;
  uVar3 = (ulonglong)uRam000000014aad4000;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        *(undefined1 *)(lVar2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        *(undefined1 *)(lVar2 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        *(undefined1 *)(lVar2 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        *(undefined1 *)(lVar2 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        *(undefined1 *)(lVar2 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        *(undefined1 *)(lVar2 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        *(undefined1 *)(lVar2 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        *(undefined1 *)(lVar2 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        *(undefined1 *)(lVar2 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        *(undefined1 *)(lVar2 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        *(undefined1 *)(lVar2 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        *(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        *(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        *(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        *(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        *(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while (uVar3 * 400 != lVar4);
  }
  uRam000000014aad4004 = 0;
  if (lRam000000014aad4008 != 0) {
    FreeGameMemory(lRam000000014aad4008);
  }
  lVar2 = lRam000000014aad3fd8;
  uRam000000014aad4000 = 0;
  lRam000000014aad4008 = 0;
  uVar3 = (ulonglong)uRam000000014aad3fd0;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        *(undefined1 *)(lVar2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        *(undefined1 *)(lVar2 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        *(undefined1 *)(lVar2 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        *(undefined1 *)(lVar2 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        *(undefined1 *)(lVar2 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        *(undefined1 *)(lVar2 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        *(undefined1 *)(lVar2 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        *(undefined1 *)(lVar2 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        *(undefined1 *)(lVar2 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        *(undefined1 *)(lVar2 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        *(undefined1 *)(lVar2 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        *(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        *(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        *(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        *(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        *(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while (uVar3 * 400 != lVar4);
  }
  uRam000000014aad3fd4 = 0;
  if (lRam000000014aad3fd8 != 0) {
    FreeGameMemory(lRam000000014aad3fd8);
  }
  lVar2 = lRam000000014aad3fc8;
  uRam000000014aad3fd0 = 0;
  lRam000000014aad3fd8 = 0;
  uVar3 = (ulonglong)uRam000000014aad3fc0;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        *(undefined1 *)(lVar2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        *(undefined1 *)(lVar2 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        *(undefined1 *)(lVar2 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        *(undefined1 *)(lVar2 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        *(undefined1 *)(lVar2 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        *(undefined1 *)(lVar2 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        *(undefined1 *)(lVar2 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        *(undefined1 *)(lVar2 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        *(undefined1 *)(lVar2 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        *(undefined1 *)(lVar2 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        *(undefined1 *)(lVar2 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        *(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        *(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        *(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        *(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        *(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar2 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar2 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar2 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while (uVar3 * 400 != lVar4);
  }
  uRam000000014aad3fc4 = 0;
  if (lRam000000014aad3fc8 != 0) {
    FreeGameMemory(lRam000000014aad3fc8);
  }
  uRam000000014aad3fc0 = 0;
  lRam000000014aad3fc8 = 0;
  FUN_1423c6840(0x14aad3e50);
  puRam000000014aad3da0 = &UNK_1461d0050;
  JumpTo_142221130_142221110(0x14aad3e20);
  ReleaseGameString((GameString16 *)0x14aad3e10);
  FUN_1421b9400(0x14aad3dd8);
  puRam000000014aad3da0 = &UNK_14658fe50;
  if ((-1 < auRam000000014aad3db8[0xf]) && (auRam000000014aad3db8._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam000000014aad3db8 = ZEXT816(0);
  return;
}

