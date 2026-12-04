/* 142dd3810 | Ghidra decompilation */

void FUN_142dd3810(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  *(undefined4 *)(param_2 + 0x174) = 0;
  if (*(longlong *)(param_2 + 0x178) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x170) = 0;
  *(undefined8 *)(param_2 + 0x178) = 0;
  *(undefined4 *)(param_2 + 0x164) = 0;
  if (*(longlong *)(param_2 + 0x168) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x160) = 0;
  *(undefined8 *)(param_2 + 0x168) = 0;
  lVar6 = *(longlong *)(param_2 + 0x158);
  uVar2 = *(uint *)(param_2 + 0x150);
  if ((ulonglong)uVar2 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar7))) {
        *(undefined1 *)(lVar6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar7))) {
        *(undefined1 *)(lVar6 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar7))) {
        *(undefined1 *)(lVar6 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar7))) {
        *(undefined1 *)(lVar6 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar7))) {
        *(undefined1 *)(lVar6 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar7))) {
        *(undefined1 *)(lVar6 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar7))) {
        *(undefined1 *)(lVar6 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar7))) {
        *(undefined1 *)(lVar6 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar7))) {
        *(undefined1 *)(lVar6 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar7))) {
        *(undefined1 *)(lVar6 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar7))) {
        *(undefined1 *)(lVar6 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar7))) {
        *(undefined1 *)(lVar6 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar7))) {
        *(undefined1 *)(lVar6 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar7))) {
        *(undefined1 *)(lVar6 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar7))) {
        *(undefined1 *)(lVar6 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar7))) {
        *(undefined1 *)(lVar6 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x90;
    } while ((ulonglong)uVar2 * 0x90 != lVar7);
    lVar6 = *(longlong *)(param_2 + 0x158);
  }
  *(undefined4 *)(param_2 + 0x154) = 0;
  if (lVar6 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x150) = 0;
  *(undefined8 *)(param_2 + 0x158) = 0;
  lVar6 = *(longlong *)(param_2 + 0x140);
  if ((ulonglong)*(uint *)(param_2 + 0x138) != 0) {
    lVar7 = (ulonglong)*(uint *)(param_2 + 0x138) * 0x590 + lVar6;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar6 + lVar8))) {
          lVar3 = lVar8 * 0x58;
          *(undefined1 *)(lVar6 + lVar8) = 0x80;
          lVar1 = lVar6 + 0x10 + lVar3;
          puVar5 = *(undefined8 **)(lVar6 + 0x58 + lVar3);
          uVar4 = (ulonglong)*(uint *)(lVar6 + 0x54 + lVar3);
          if (uVar4 != 0) {
            lVar3 = uVar4 * 0x28;
            do {
              (**(code **)*puVar5)(puVar5);
              puVar5 = puVar5 + 5;
              lVar3 = lVar3 + -0x28;
            } while (lVar3 != 0);
            puVar5 = *(undefined8 **)(lVar1 + 0x48);
          }
          *(undefined4 *)(lVar1 + 0x44) = 0;
          if (puVar5 != (undefined8 *)0x0) {
            FreeGameMemory(puVar5);
          }
          *(undefined4 *)(lVar1 + 0x40) = 0;
          *(undefined8 *)(lVar1 + 0x48) = 0;
          puVar5 = *(undefined8 **)(lVar1 + 0x38);
          if ((ulonglong)*(uint *)(lVar1 + 0x34) != 0) {
            lVar3 = (ulonglong)*(uint *)(lVar1 + 0x34) * 0x38;
            do {
              (**(code **)*puVar5)(puVar5);
              puVar5 = puVar5 + 7;
              lVar3 = lVar3 + -0x38;
            } while (lVar3 != 0);
            puVar5 = *(undefined8 **)(lVar1 + 0x38);
          }
          *(undefined4 *)(lVar1 + 0x34) = 0;
          if (puVar5 != (undefined8 *)0x0) {
            FreeGameMemory(puVar5);
          }
          *(undefined4 *)(lVar1 + 0x30) = 0;
          *(undefined8 *)(lVar1 + 0x38) = 0;
          puVar5 = *(undefined8 **)(lVar1 + 0x28);
          if ((ulonglong)*(uint *)(lVar1 + 0x24) != 0) {
            lVar3 = (ulonglong)*(uint *)(lVar1 + 0x24) * 0x38;
            do {
              (**(code **)*puVar5)(puVar5);
              puVar5 = puVar5 + 7;
              lVar3 = lVar3 + -0x38;
            } while (lVar3 != 0);
            puVar5 = *(undefined8 **)(lVar1 + 0x28);
          }
          *(undefined4 *)(lVar1 + 0x24) = 0;
          if (puVar5 != (undefined8 *)0x0) {
            FreeGameMemory(puVar5);
          }
          *(undefined4 *)(lVar1 + 0x20) = 0;
          *(undefined8 *)(lVar1 + 0x28) = 0;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar6 = lVar6 + 0x590;
    } while (lVar6 != lVar7);
    lVar6 = *(longlong *)(param_2 + 0x140);
  }
  *(undefined4 *)(param_2 + 0x13c) = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0x140) = 0;
  lVar6 = *(longlong *)(param_2 + 0x130);
  uVar2 = *(uint *)(param_2 + 0x128);
  if ((ulonglong)uVar2 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar7))) {
        *(undefined1 *)(lVar6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar7))) {
        *(undefined1 *)(lVar6 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar7))) {
        *(undefined1 *)(lVar6 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar7))) {
        *(undefined1 *)(lVar6 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar7))) {
        *(undefined1 *)(lVar6 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar7))) {
        *(undefined1 *)(lVar6 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar7))) {
        *(undefined1 *)(lVar6 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar7))) {
        *(undefined1 *)(lVar6 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar7))) {
        *(undefined1 *)(lVar6 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar7))) {
        *(undefined1 *)(lVar6 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar7))) {
        *(undefined1 *)(lVar6 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar7))) {
        *(undefined1 *)(lVar6 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar7))) {
        *(undefined1 *)(lVar6 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar7))) {
        *(undefined1 *)(lVar6 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar7))) {
        *(undefined1 *)(lVar6 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar7))) {
        *(undefined1 *)(lVar6 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x150;
    } while ((ulonglong)uVar2 * 0x150 != lVar7);
    lVar6 = *(longlong *)(param_2 + 0x130);
  }
  *(undefined4 *)(param_2 + 300) = 0;
  if (lVar6 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined8 *)(param_2 + 0x130) = 0;
  if ((*(short *)(param_2 + 0xea) != 0) && (*(longlong *)(param_2 + 0xe0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x52) != 0) && (*(longlong *)(param_2 + 0x48) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}

