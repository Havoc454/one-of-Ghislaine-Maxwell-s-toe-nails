/* 142367bc0 | Ghidra decompilation */

void FUN_142367bc0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  lVar3 = param_1[1];
  lVar2 = *param_1;
  uVar6 = *(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0;
  if (*(int *)(lVar2 + 0x5f2c) < 1) {
    FUN_142af50a0(uVar6,1);
  }
  if ((char)lVar3 != '\0') {
    lVar3 = FUN_144da6540(*(undefined4 *)(uVar6 + 0x9c));
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0xe30) = 0;
      *(undefined8 *)(lVar3 + 0xe28) = 0;
    }
    FUN_142d475e0(uVar6);
    FUN_14246cbc0();
    FUN_142e01360(uVar6);
  }
  FUN_145828b60(lVar2,4);
  *(undefined4 *)(lVar2 + 0x5da0) = 0;
  FUN_142dc2a50(lVar2,0);
  FUN_1450bc1b0(lVar2 + 0x5d80,0);
  *(undefined4 *)(lVar2 + 0x5504) = 0;
  if (*(longlong *)(lVar2 + 0x5508) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar2 + 0x5508) = 0;
  *(undefined4 *)(lVar2 + 0x5500) = 0;
  FUN_145835130(lVar2 + 0x5510);
  lVar3 = *(longlong *)(lVar2 + 0x1188);
  if ((ulonglong)*(uint *)(lVar2 + 0x1180) != 0) {
    plVar8 = (longlong *)(lVar3 + 0x20);
    lVar4 = (ulonglong)*(uint *)(lVar2 + 0x1180) * 400 + lVar3;
    do {
      lVar5 = 0;
      plVar7 = plVar8;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar5))) {
          *(undefined1 *)(lVar3 + lVar5) = 0x80;
          *(undefined4 *)((longlong)plVar7 + -4) = 0;
          if (*plVar7 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar7 + -1) = 0;
          *plVar7 = 0;
        }
        lVar5 = lVar5 + 1;
        plVar7 = plVar7 + 3;
      } while (lVar5 != 0x10);
      lVar3 = lVar3 + 400;
      plVar8 = plVar8 + 0x32;
    } while (lVar3 != lVar4);
    lVar3 = *(longlong *)(lVar2 + 0x1188);
  }
  *(undefined4 *)(lVar2 + 0x1184) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined8 *)(lVar2 + 0x1188) = 0;
  *(undefined4 *)(lVar2 + 0x1180) = 0;
  FUN_1406710d0(lVar2 + 0xf70);
  FUN_145835360(lVar2 + 0x18e0);
  *(undefined8 *)(lVar2 + 0x5590) = 0;
  *(undefined8 *)(lVar2 + 0x5580) = 0;
  *(undefined8 *)(lVar2 + 0x5588) = 0;
  *(undefined4 *)(lVar2 + 0x55a4) = 0;
  *(undefined4 *)(lVar2 + 0x55b4) = 0;
  uVar1 = *(uint *)(lVar2 + 0x55c0);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = *(longlong *)(lVar2 + 0x55c8);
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
      lVar4 = lVar4 + 0x450;
    } while ((ulonglong)uVar1 * 0x450 != lVar4);
  }
  *(undefined4 *)(lVar2 + 0x55c4) = 0;
  return;
}

