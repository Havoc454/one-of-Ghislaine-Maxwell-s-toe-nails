/* 142b783e0 | Ghidra decompilation */

void FUN_142b783e0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar5 = *(longlong *)(param_2 + 10);
  uVar7 = param_2[8] * 0x10;
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                  (ulonglong)(uVar6 >> 4) * 0x110 + lVar5)))
      goto code_r0x000142b6f429;
      uVar6 = uVar6 + 1;
    } while (uVar7 != uVar6);
    uVar6 = uVar7;
  }
code_r0x000142b6f429:
  lVar8 = (ulonglong)(param_2[8] & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar6 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar6 >> 4) * 0x110;
  if (lVar3 + uVar4 != lVar8) {
    lVar3 = lVar3 + 0x10 + uVar4;
    do {
      puVar1 = *(undefined8 **)(lVar5 + 8 + lVar3);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar2 = uVar7;
      if (uVar6 != uVar7) {
        do {
          while( true ) {
            uVar6 = uVar6 + 1;
            if (uVar7 <= uVar6) break;
            uVar2 = uVar6;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar5)))
            goto code_r0x000142b6f4a4;
          }
        } while (uVar6 != uVar7);
        uVar2 = uVar7;
      }
code_r0x000142b6f4a4:
      uVar6 = uVar2;
      lVar3 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
    } while (lVar3 != lVar8 + 0x10);
  }
  FUN_140c7bd70(param_2 + 0x12);
  if (*(longlong *)(param_2 + 0x14) != 0) {
    FreeGameMemory();
  }
  param_2[0x12] = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  param_2[0xf] = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  param_2[0xe] = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  lVar5 = *(longlong *)(param_2 + 10);
  uVar7 = param_2[8];
  if ((ulonglong)uVar7 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar5 + lVar3))) {
        *(undefined1 *)(lVar5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 1 + lVar3))) {
        *(undefined1 *)(lVar5 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 2 + lVar3))) {
        *(undefined1 *)(lVar5 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 3 + lVar3))) {
        *(undefined1 *)(lVar5 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 4 + lVar3))) {
        *(undefined1 *)(lVar5 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 5 + lVar3))) {
        *(undefined1 *)(lVar5 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 6 + lVar3))) {
        *(undefined1 *)(lVar5 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 7 + lVar3))) {
        *(undefined1 *)(lVar5 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 8 + lVar3))) {
        *(undefined1 *)(lVar5 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 9 + lVar3))) {
        *(undefined1 *)(lVar5 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 10 + lVar3))) {
        *(undefined1 *)(lVar5 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xb + lVar3))) {
        *(undefined1 *)(lVar5 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xc + lVar3))) {
        *(undefined1 *)(lVar5 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xd + lVar3))) {
        *(undefined1 *)(lVar5 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xe + lVar3))) {
        *(undefined1 *)(lVar5 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar5 + 0xf + lVar3))) {
        *(undefined1 *)(lVar5 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while ((ulonglong)uVar7 * 0x110 != lVar3);
    lVar5 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar5 != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  FUN_14087d240(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

