/* 14376a6c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14376a6c0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  ulonglong uVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *unaff_RDI;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  uVar1 = *(ushort *)((longlong)param_2 + 0x17a);
  if (uVar1 != 0) {
    uVar8 = param_2[0x2e];
    lVar11 = 0;
    do {
      FUN_143789520(uVar8 + lVar11);
      lVar11 = lVar11 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar11);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  uVar8 = param_2[0x2d];
  uVar6 = param_2[0x2c];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760a10();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760a10();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x2d];
  }
  *(undefined4 *)((longlong)param_2 + 0x164) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  param_2[0x2d] = 0;
  uVar8 = param_2[0x2b];
  uVar6 = param_2[0x2a];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x2b];
  }
  *(undefined4 *)((longlong)param_2 + 0x154) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x2a) = 0;
  param_2[0x2b] = 0;
  uVar8 = param_2[0x29];
  uVar6 = param_2[0x28];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760cf0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760cf0();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x29];
  }
  *(undefined4 *)((longlong)param_2 + 0x144) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x29] = 0;
  uVar8 = param_2[0x27];
  uVar6 = param_2[0x26];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760710();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x27];
  }
  *(undefined4 *)((longlong)param_2 + 0x134) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x26) = 0;
  param_2[0x27] = 0;
  uVar8 = param_2[0x25];
  uVar6 = param_2[0x24];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760710();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760710();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x25];
  }
  *(undefined4 *)((longlong)param_2 + 0x124) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  param_2[0x25] = 0;
  uVar8 = param_2[0x23];
  uVar6 = param_2[0x22];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x23];
  }
  *(undefined4 *)((longlong)param_2 + 0x114) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x22) = 0;
  param_2[0x23] = 0;
  uVar8 = param_2[0x21];
  uVar6 = param_2[0x20];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_1437614e0();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_1437614e0();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x21];
  }
  *(undefined4 *)((longlong)param_2 + 0x104) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  param_2[0x21] = 0;
  uVar8 = param_2[0x1f];
  uVar6 = param_2[0x1e];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143761190();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143761190();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x1f];
  }
  *(undefined4 *)((longlong)param_2 + 0xf4) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x1e) = 0;
  param_2[0x1f] = 0;
  uVar8 = param_2[0x1d];
  uVar6 = param_2[0x1c];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x1d];
  }
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  param_2[0x1d] = 0;
  uVar8 = param_2[0x1b];
  uVar6 = param_2[0x1a];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x1b];
  }
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x1b] = 0;
  FUN_143767ea0(param_2 + 0x18);
  if (param_2[0x19] != 0) {
    FreeGameMemory();
  }
  param_2[0x19] = 0;
  FUN_143767ea0(param_2 + 0x16);
  if (param_2[0x17] != 0) {
    FreeGameMemory();
  }
  param_2[0x17] = 0;
  uVar8 = param_2[0x15];
  uVar6 = param_2[0x14];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x15];
  }
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x15] = 0;
  uVar8 = param_2[0x13];
  uVar6 = param_2[0x12];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 1) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 2) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 3) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 4) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 5) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 6) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 7) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 8) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 9) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 10) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xb) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xc) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xd) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xe) = 0x80;
        FUN_143760610();
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        *(undefined1 *)(uVar8 + lVar11 + 0xf) = 0x80;
        FUN_143760610();
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)(uint)uVar6 * 400 != lVar11);
    uVar8 = param_2[0x13];
  }
  *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x13] = 0;
  uVar8 = param_2[0x11];
  uVar6 = param_2[0x10];
  if ((ulonglong)(uint)uVar6 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
        lVar10 = uVar8 + 0x18 + lVar11;
        *(undefined1 *)(lVar10 + -0x18) = 0x80;
        FUN_143760610(uVar8 + 0x28 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 1 + lVar11))) {
        lVar10 = uVar8 + 0x40 + lVar11;
        *(undefined1 *)(lVar10 + -0x3f) = 0x80;
        FUN_143760610(uVar8 + 0x50 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 2 + lVar11))) {
        lVar10 = uVar8 + 0x68 + lVar11;
        *(undefined1 *)(lVar10 + -0x66) = 0x80;
        FUN_143760610(uVar8 + 0x78 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 3 + lVar11))) {
        lVar10 = uVar8 + 0x90 + lVar11;
        *(undefined1 *)(lVar10 + -0x8d) = 0x80;
        FUN_143760610(uVar8 + 0xa0 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 4 + lVar11))) {
        lVar10 = uVar8 + 0xb8 + lVar11;
        *(undefined1 *)(lVar10 + -0xb4) = 0x80;
        FUN_143760610(uVar8 + 200 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 5 + lVar11))) {
        lVar10 = uVar8 + 0xe0 + lVar11;
        *(undefined1 *)(lVar10 + -0xdb) = 0x80;
        FUN_143760610(uVar8 + 0xf0 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 6 + lVar11))) {
        lVar10 = uVar8 + 0x108 + lVar11;
        *(undefined1 *)(lVar10 + -0x102) = 0x80;
        FUN_143760610(uVar8 + 0x118 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 7 + lVar11))) {
        lVar10 = uVar8 + 0x130 + lVar11;
        *(undefined1 *)(lVar10 + -0x129) = 0x80;
        FUN_143760610(uVar8 + 0x140 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 8 + lVar11))) {
        lVar10 = uVar8 + 0x158 + lVar11;
        *(undefined1 *)(lVar10 + -0x150) = 0x80;
        FUN_143760610(uVar8 + 0x168 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 9 + lVar11))) {
        lVar10 = uVar8 + 0x180 + lVar11;
        *(undefined1 *)(lVar10 + -0x177) = 0x80;
        FUN_143760610(uVar8 + 400 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 10 + lVar11))) {
        lVar10 = uVar8 + 0x1a8 + lVar11;
        *(undefined1 *)(lVar10 + -0x19e) = 0x80;
        FUN_143760610(uVar8 + 0x1b8 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xb + lVar11))) {
        lVar10 = uVar8 + 0x1d0 + lVar11;
        *(undefined1 *)(lVar10 + -0x1c5) = 0x80;
        FUN_143760610(uVar8 + 0x1e0 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xc + lVar11))) {
        lVar10 = uVar8 + 0x1f8 + lVar11;
        *(undefined1 *)(lVar10 + -0x1ec) = 0x80;
        FUN_143760610(uVar8 + 0x208 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xd + lVar11))) {
        lVar10 = uVar8 + 0x220 + lVar11;
        *(undefined1 *)(lVar10 + -0x213) = 0x80;
        FUN_143760610(uVar8 + 0x230 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xe + lVar11))) {
        lVar10 = uVar8 + 0x248 + lVar11;
        *(undefined1 *)(lVar10 + -0x23a) = 0x80;
        FUN_143760610(uVar8 + 600 + lVar11);
        FUN_143760710(lVar10);
      }
      if (!SBORROW1('\0',*(char *)(uVar8 + 0xf + lVar11))) {
        lVar10 = uVar8 + 0x270 + lVar11;
        *(undefined1 *)(lVar10 + -0x261) = 0x80;
        FUN_143760610(uVar8 + 0x280 + lVar11);
        FUN_143760710(lVar10);
      }
      lVar11 = lVar11 + 0x290;
    } while ((ulonglong)(uint)uVar6 * 0x290 != lVar11);
    uVar8 = param_2[0x11];
  }
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0x11] = 0;
  uVar8 = param_2[0xf];
  if ((ulonglong)(uint)param_2[0xe] != 0) {
    plVar7 = (longlong *)(uVar8 + 0xa8);
    uVar6 = (ulonglong)(uint)param_2[0xe] * 0xe90 + uVar8;
    do {
      lVar11 = 0;
      plVar9 = plVar7;
      do {
        if (!SBORROW1('\0',*(char *)(uVar8 + lVar11))) {
          *(undefined1 *)(uVar8 + lVar11) = 0x80;
          *(undefined4 *)((longlong)plVar9 + -4) = 0;
          if (*plVar9 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar9 + -1) = 0;
          *plVar9 = 0;
          *(undefined4 *)((longlong)plVar9 + -0x14) = 0;
          if (plVar9[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar9 + -3) = 0;
          plVar9[-2] = 0;
          *(undefined4 *)((longlong)plVar9 + -0x84) = 0;
          if (plVar9[-0x10] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar9 + -0x11) = 0;
          plVar9[-0x10] = 0;
        }
        lVar11 = lVar11 + 1;
        plVar9 = plVar9 + 0x1d;
      } while (lVar11 != 0x10);
      uVar8 = uVar8 + 0xe90;
      plVar7 = plVar7 + 0x1d2;
    } while (uVar8 != uVar6);
    uVar8 = param_2[0xf];
  }
  *(undefined4 *)((longlong)param_2 + 0x74) = 0;
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = 0;
  uVar1 = *(ushort *)((longlong)param_2 + 0x6a);
  if ((ulonglong)uVar1 != 0) {
    uVar8 = param_2[0xc];
    lVar11 = 0x40;
    do {
      FUN_1410c2ea0(uVar8 + lVar11);
      if (*(longlong *)(uVar8 + 8 + lVar11) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar8 + lVar11) = 0;
      *(undefined8 *)(uVar8 + 8 + lVar11) = 0;
      lVar10 = (ulonglong)uVar1 * -0x58 + 0x58 + lVar11;
      lVar11 = lVar11 + 0x58;
    } while (lVar10 != 0x40);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x5a);
  if ((ulonglong)uVar1 != 0) {
    uVar8 = param_2[10];
    uVar6 = uVar8;
    do {
      uVar2 = *(ushort *)(uVar6 + 0x10);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 8);
        lVar10 = 0;
        do {
          plVar7 = *(longlong **)(lVar11 + lVar10);
          if (plVar7 != (longlong *)0x0) {
            (**(code **)(*plVar7 + 0x18))(plVar7,1);
          }
          lVar10 = lVar10 + 8;
        } while ((ulonglong)uVar2 * 8 != lVar10);
      }
      if ((*(short *)(uVar6 + 0x12) != 0) && (*(longlong *)(uVar6 + 8) != 0)) {
        FreeGameMemory();
      }
      uVar6 = uVar6 + 0x18;
    } while (uVar6 != uVar8 + (ulonglong)uVar1 * 0x18);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x4a);
  if ((ulonglong)uVar1 != 0) {
    uVar8 = param_2[8];
    lVar11 = 0;
    do {
      if ((*(short *)(uVar8 + 0x22a + lVar11) != 0) && (*(longlong *)(uVar8 + 0x220 + lVar11) != 0))
      {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x230;
    } while ((ulonglong)uVar1 * 0x230 != lVar11);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (param_2[6] != 0)) {
    FreeGameMemory();
  }
  if (*(ushort *)((longlong)param_2 + 0x2a) != 0) {
    uVar8 = param_2[4];
    lVar10 = (ulonglong)*(ushort *)((longlong)param_2 + 0x2a) * 0x18;
    lVar11 = uVar8 + 8;
    do {
      FUN_14087d240(lVar11);
      if (*(longlong *)(lVar11 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar11 + 8) = 0;
      lVar11 = lVar11 + 0x18;
      lVar10 = lVar10 + -0x18;
    } while (lVar10 != 0);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x1a);
  if ((ulonglong)uVar1 != 0) {
    uVar8 = param_2[2];
    lVar11 = 0;
    do {
      FUN_1437623a0(uVar8 + lVar11);
      lVar11 = lVar11 + 0x98;
    } while ((ulonglong)uVar1 * 0x98 != lVar11);
    if (uVar8 != 0) {
      FreeGameMemory(uVar8);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 == 0) {
    return;
  }
  uVar8 = *param_2;
  if (uVar1 != 0) {
    uVar6 = uVar8;
    do {
      uVar2 = *(ushort *)(uVar6 + 0x62);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 0x58);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar2 = *(ushort *)(uVar6 + 0x52);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 0x48);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar2 = *(ushort *)(uVar6 + 0x42);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 0x38);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar2 = *(ushort *)(uVar6 + 0x32);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 0x28);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar2 = *(ushort *)(uVar6 + 0x22);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 0x18);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar2 = *(ushort *)(uVar6 + 0x12);
      if (uVar2 != 0) {
        lVar11 = *(longlong *)(uVar6 + 8);
        lVar10 = 0;
        do {
          puVar3 = *(undefined8 **)(lVar11 + lVar10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          lVar10 = lVar10 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar10);
        if (lVar11 != 0) {
          FreeGameMemory(lVar11);
        }
      }
      uVar6 = uVar6 + 0x68;
    } while (uVar6 != (ulonglong)(uint)uVar1 * 0x68 + uVar8);
  }
  if (uVar8 == 0) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar9 = plRam000000014aad45b0;
    lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar11 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar11 + 0x13a8) = plVar9;
      plVar7 = plVar9;
    }
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar5 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar5 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar8);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

