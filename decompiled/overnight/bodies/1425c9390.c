/* 1425c9390 | Ghidra decompilation */

void FUN_1425c9390(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  ulonglong *puVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStack_c0 [128];
  
  FUN_144e3af50(param_2 + 0x47e);
  FUN_144e3af50(param_2 + 0x404);
  FUN_144e3af50(param_2 + 0x38a);
  FUN_144e3af50(param_2 + 0x310);
  FUN_144e3af50(param_2 + 0x296);
  FUN_1456a30f0(param_2 + 0x23b);
  if (param_2[0x23b] != 0) {
    FUN_1450cb0e0(param_2[0x23b],param_2 + 0x23b);
  }
  param_2[0x23b] = 0;
  FUN_1456a30f0(param_2 + 0x238);
  if (param_2[0x238] != 0) {
    FUN_1450cb0e0(param_2[0x238],param_2 + 0x238);
  }
  param_2[0x238] = 0;
  FUN_1456a30f0(param_2 + 0x235);
  if (param_2[0x235] != 0) {
    FUN_1450cb0e0(param_2[0x235],param_2 + 0x235);
  }
  param_2[0x235] = 0;
  FUN_1456a30f0(param_2 + 0x232);
  if (param_2[0x232] != 0) {
    FUN_1450cb0e0(param_2[0x232],param_2 + 0x232);
  }
  param_2[0x232] = 0;
  FUN_1456a30f0(param_2 + 0x22f);
  if (param_2[0x22f] != 0) {
    FUN_1450cb0e0(param_2[0x22f],param_2 + 0x22f);
  }
  param_2[0x22f] = 0;
  uVar2 = *(ushort *)((longlong)param_2 + 0x97a);
  if ((ulonglong)uVar2 != 0) {
    lVar4 = param_2[0x12e];
    lVar14 = 0xb0;
    lVar12 = 0x10;
    lVar13 = 0x60;
    lVar9 = 0x100;
    lVar11 = 0x150;
    do {
      lVar5 = *(longlong *)(lVar4 + 0x140 + lVar12);
      if (lVar5 != 0) {
        FUN_1450cb0e0(lVar5,lVar4 + lVar11);
      }
      *(undefined8 *)(lVar4 + 0x140 + lVar12) = 0;
      lVar5 = *(longlong *)(lVar4 + 0xf0 + lVar12);
      if (lVar5 != 0) {
        FUN_1450cb0e0(lVar5,lVar4 + lVar9);
      }
      *(undefined8 *)(lVar4 + 0xf0 + lVar12) = 0;
      lVar5 = *(longlong *)(lVar4 + 0xa0 + lVar12);
      if (lVar5 != 0) {
        FUN_1450cb0e0(lVar5,lVar4 + lVar14);
      }
      *(undefined8 *)(lVar4 + 0xa0 + lVar12) = 0;
      lVar5 = *(longlong *)(lVar4 + 0x50 + lVar12);
      if (lVar5 != 0) {
        FUN_1450cb0e0(lVar5,lVar4 + lVar13);
      }
      *(undefined8 *)(lVar4 + 0x50 + lVar12) = 0;
      puVar1 = (undefined8 *)(lVar4 + lVar12);
      if (*(longlong *)(lVar4 + lVar12) != 0) {
        FUN_1450cb0e0(*(longlong *)(lVar4 + lVar12),puVar1);
      }
      lVar12 = lVar12 + 0x1e0;
      lVar13 = lVar13 + 0x1e0;
      lVar9 = lVar9 + 0x1e0;
      lVar11 = lVar11 + 0x1e0;
      *puVar1 = 0;
      lVar5 = (ulonglong)uVar2 * -0x1e0 + 0x1e0 + lVar14;
      lVar14 = lVar14 + 0x1e0;
    } while (lVar5 != 0xb0);
    if (lVar4 != 0) {
      FreeGameMemory(lVar4);
    }
  }
  FUN_14594bd00(param_2 + 0x1a);
  FUN_142216ee0(param_2 + 7);
  puVar3 = (ulonglong *)*param_2;
  if (puVar3 == (ulonglong *)0x0) {
    return;
  }
  AcquireRecursiveGameLock();
  if ((((char)puVar3[0x12] == '\x01') && ((ulonglong *)*param_2 == puVar3)) &&
     ((*(byte *)(param_2 + 6) & 1) == 0)) {
    *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) | 1;
    FUN_144d9dab0(puVar3);
    JumpTo_1400569f0_1402a1be0(param_2[3],1);
    AcquireRecursiveGameLock(puVar3);
    if ((undefined8 *)puVar3[0xd] == param_2) {
      puVar3[0xd] = ((undefined8 *)puVar3[0xd])[4];
      param_2[4] = 0;
      if (puVar3[0xd] == 0) {
        puVar3[0xe] = 0;
      }
      else {
        *(undefined8 *)(puVar3[0xd] + 0x28) = 0;
      }
    }
    else if ((undefined8 *)puVar3[0xe] == param_2) {
      puVar3[0xe] = ((undefined8 *)puVar3[0xe])[5];
      param_2[5] = 0;
      if (puVar3[0xe] != 0) {
        *(undefined8 *)(puVar3[0xe] + 0x20) = 0;
      }
    }
    else {
      lVar4 = param_2[4];
      *(longlong *)(param_2[5] + 0x20) = lVar4;
      *(undefined8 *)(lVar4 + 0x28) = param_2[5];
      param_2[4] = 0;
      param_2[5] = 0;
    }
    puVar3[0xf] = puVar3[0xf] - 1;
    FUN_145b32780(param_2[1]);
    FUN_1422160b0(param_2[1]);
    *param_2 = 0;
    param_2[1] = 0xffffffffffffffff;
    FUN_141534710(param_2[3]);
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 2) = 2;
  }
  puVar10 = puVar3 + 2;
  *(int *)puVar10 = (int)*puVar10 + -1;
  uVar8 = *puVar3;
  if ((int)*puVar10 == 0) {
    do {
      uVar7 = uVar8;
      LOCK();
      if (uVar7 == *puVar3) {
        *puVar3 = (ulonglong)((int)uVar7 - 1) | 0xffffffff00000000;
        uVar8 = uVar7;
      }
      else {
        uVar8 = *puVar3;
      }
      UNLOCK();
    } while (uVar7 != uVar8);
    if ((uVar7 & 0xfffffffe) != 0) {
      puVar10 = puVar3 + 1;
      uVar8 = puVar3[1];
      while( true ) {
        while ((longlong)uVar8 < 0) {
          cVar6 = FUN_1400062d0(puVar10,1,auStack_c0 + 0xa0);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (uVar8 == *puVar10) {
          *puVar10 = uVar8 + 0x100000000;
          uVar7 = uVar8;
        }
        else {
          uVar7 = *puVar10;
        }
        UNLOCK();
        if (uVar8 == uVar7) break;
        uVar8 = uVar7;
      }
      return;
    }
  }
  return;
}

