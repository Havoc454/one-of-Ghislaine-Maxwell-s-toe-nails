/* 142ac7340 | Ghidra decompilation */

void FUN_142ac7340(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  FUN_14087d240(param_2 + 0x10);
  if (*(longlong *)(param_2 + 0x12) != 0) {
    FreeGameMemory();
  }
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  lVar3 = *(longlong *)(param_2 + 0xe);
  uVar2 = param_2[0xc];
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
        *(undefined1 *)(lVar3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar4))) {
        *(undefined1 *)(lVar3 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar4))) {
        *(undefined1 *)(lVar3 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar4))) {
        *(undefined1 *)(lVar3 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar4))) {
        *(undefined1 *)(lVar3 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar4))) {
        *(undefined1 *)(lVar3 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar4))) {
        *(undefined1 *)(lVar3 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar4))) {
        *(undefined1 *)(lVar3 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar4))) {
        *(undefined1 *)(lVar3 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar4))) {
        *(undefined1 *)(lVar3 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar4))) {
        *(undefined1 *)(lVar3 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar4))) {
        *(undefined1 *)(lVar3 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar4))) {
        *(undefined1 *)(lVar3 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar4))) {
        *(undefined1 *)(lVar3 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar4))) {
        *(undefined1 *)(lVar3 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar4))) {
        *(undefined1 *)(lVar3 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x210;
    } while ((ulonglong)uVar2 * 0x210 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar3 != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  lVar3 = *(longlong *)(param_2 + 10);
  uVar2 = param_2[8];
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
        *(undefined1 *)(lVar3 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x24 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x28 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x20 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x28 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar4))) {
        *(undefined1 *)(lVar3 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x44 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x48 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x40 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x48 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar4))) {
        *(undefined1 *)(lVar3 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar4))) {
        *(undefined1 *)(lVar3 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x84 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x88 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x80 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x88 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar4))) {
        *(undefined1 *)(lVar3 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0xa4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0xa8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0xa0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0xa8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar4))) {
        *(undefined1 *)(lVar3 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar4))) {
        *(undefined1 *)(lVar3 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0xe4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0xe8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0xe0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0xe8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar4))) {
        *(undefined1 *)(lVar3 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x104 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x108 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x100 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x108 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar4))) {
        *(undefined1 *)(lVar3 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar4))) {
        *(undefined1 *)(lVar3 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x144 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x148 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x140 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x148 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar4))) {
        *(undefined1 *)(lVar3 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x164 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x168 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x160 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x168 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar4))) {
        *(undefined1 *)(lVar3 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x188 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar4))) {
        *(undefined1 *)(lVar3 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x1a4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x1a8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x1a0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x1a8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar4))) {
        *(undefined1 *)(lVar3 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x1c4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x1c8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x1c0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x1c8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar4))) {
        *(undefined1 *)(lVar3 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x1e4 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x1e8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x1e0 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x1e8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar4))) {
        *(undefined1 *)(lVar3 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar3 + 0x204 + lVar4) = 0;
        if (*(longlong *)(lVar3 + 0x208 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar3 + 0x200 + lVar4) = 0;
        *(undefined8 *)(lVar3 + 0x208 + lVar4) = 0;
      }
      lVar4 = lVar4 + 0x210;
    } while ((ulonglong)uVar2 * 0x210 != lVar4);
    lVar3 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  lVar3 = *(longlong *)(param_2 + 6);
  uVar2 = param_2[4];
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
        lVar1 = lVar3 + 0x40 + lVar4;
        *(undefined1 *)(lVar1 + -0x40) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x48 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar4))) {
        lVar1 = lVar3 + 0x88 + lVar4;
        *(undefined1 *)(lVar1 + -0x87) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x90 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar4))) {
        lVar1 = lVar3 + 0xd0 + lVar4;
        *(undefined1 *)(lVar1 + -0xce) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xd8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar4))) {
        lVar1 = lVar3 + 0x118 + lVar4;
        *(undefined1 *)(lVar1 + -0x115) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x120 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar4))) {
        lVar1 = lVar3 + 0x160 + lVar4;
        *(undefined1 *)(lVar1 + -0x15c) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x168 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar4))) {
        lVar1 = lVar3 + 0x1a8 + lVar4;
        *(undefined1 *)(lVar1 + -0x1a3) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x1b0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar4))) {
        lVar1 = lVar3 + 0x1f0 + lVar4;
        *(undefined1 *)(lVar1 + -0x1ea) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x1f8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar4))) {
        lVar1 = lVar3 + 0x238 + lVar4;
        *(undefined1 *)(lVar1 + -0x231) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x240 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar4))) {
        lVar1 = lVar3 + 0x280 + lVar4;
        *(undefined1 *)(lVar1 + -0x278) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x288 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar4))) {
        lVar1 = lVar3 + 0x2c8 + lVar4;
        *(undefined1 *)(lVar1 + -0x2bf) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x2d0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar4))) {
        lVar1 = lVar3 + 0x310 + lVar4;
        *(undefined1 *)(lVar1 + -0x306) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x318 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar4))) {
        lVar1 = lVar3 + 0x358 + lVar4;
        *(undefined1 *)(lVar1 + -0x34d) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x360 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar4))) {
        lVar1 = lVar3 + 0x3a0 + lVar4;
        *(undefined1 *)(lVar1 + -0x394) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x3a8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar4))) {
        lVar1 = lVar3 + 1000 + lVar4;
        *(undefined1 *)(lVar1 + -0x3db) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x3f0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar4))) {
        lVar1 = lVar3 + 0x430 + lVar4;
        *(undefined1 *)(lVar1 + -0x422) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x438 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar4))) {
        lVar1 = lVar3 + 0x478 + lVar4;
        *(undefined1 *)(lVar1 + -0x469) = 0x80;
        FUN_140f45470(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x480 + lVar4) = 0;
      }
      lVar4 = lVar4 + 0x490;
    } while ((ulonglong)uVar2 * 0x490 != lVar4);
    lVar3 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar3 = *(longlong *)(param_2 + 2);
  uVar2 = *param_2;
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
        lVar1 = lVar3 + 0x38 + lVar4;
        *(undefined1 *)(lVar1 + -0x38) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x40 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar4))) {
        lVar1 = lVar3 + 0x70 + lVar4;
        *(undefined1 *)(lVar1 + -0x6f) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x78 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar4))) {
        lVar1 = lVar3 + 0xa8 + lVar4;
        *(undefined1 *)(lVar1 + -0xa6) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar4))) {
        lVar1 = lVar3 + 0xe0 + lVar4;
        *(undefined1 *)(lVar1 + -0xdd) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xe8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar4))) {
        lVar1 = lVar3 + 0x118 + lVar4;
        *(undefined1 *)(lVar1 + -0x114) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x120 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar4))) {
        lVar1 = lVar3 + 0x150 + lVar4;
        *(undefined1 *)(lVar1 + -0x14b) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar4))) {
        lVar1 = lVar3 + 0x188 + lVar4;
        *(undefined1 *)(lVar1 + -0x182) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 400 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar4))) {
        lVar1 = lVar3 + 0x1c0 + lVar4;
        *(undefined1 *)(lVar1 + -0x1b9) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x1c8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar4))) {
        lVar1 = lVar3 + 0x1f8 + lVar4;
        *(undefined1 *)(lVar1 + -0x1f0) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar4))) {
        lVar1 = lVar3 + 0x230 + lVar4;
        *(undefined1 *)(lVar1 + -0x227) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x238 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar4))) {
        lVar1 = lVar3 + 0x268 + lVar4;
        *(undefined1 *)(lVar1 + -0x25e) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x270 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar4))) {
        lVar1 = lVar3 + 0x2a0 + lVar4;
        *(undefined1 *)(lVar1 + -0x295) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x2a8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar4))) {
        lVar1 = lVar3 + 0x2d8 + lVar4;
        *(undefined1 *)(lVar1 + -0x2cc) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x2e0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar4))) {
        lVar1 = lVar3 + 0x310 + lVar4;
        *(undefined1 *)(lVar1 + -0x303) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x318 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar4))) {
        lVar1 = lVar3 + 0x348 + lVar4;
        *(undefined1 *)(lVar1 + -0x33a) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x350 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar4))) {
        lVar1 = lVar3 + 0x380 + lVar4;
        *(undefined1 *)(lVar1 + -0x371) = 0x80;
        FUN_140248650(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x388 + lVar4) = 0;
      }
      lVar4 = lVar4 + 0x390;
    } while ((ulonglong)uVar2 * 0x390 != lVar4);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

