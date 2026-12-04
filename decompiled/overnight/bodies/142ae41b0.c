/* 142ae41b0 | Ghidra decompilation */

void FUN_142ae41b0(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  ushort uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  bool bVar13;
  longlong lStack_20;
  
  *(undefined8 *)(param_2 + 0x10) = &UNK_1463245e0;
  FUN_140c10800();
  uVar9 = *(uint *)(param_2 + 0x34);
  if (uVar9 != 0) {
    uVar10 = 0;
    do {
      puVar12 = *(undefined8 **)(*(longlong *)(param_2 + 0x38) + uVar10 * 8);
      if (puVar12 != (undefined8 *)0x0) {
        (**(code **)*puVar12)();
        uVar9 = *(uint *)(param_2 + 0x34);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar9);
  }
  if (*(longlong **)(param_2 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0x28) + 0x18))();
  }
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    FUN_1450cb0e0();
  }
  *(undefined8 *)(param_2 + 0xe0) = 0;
  lVar7 = *(longlong *)(param_2 + 200);
  uVar9 = *(uint *)(param_2 + 0xc0);
  if ((ulonglong)uVar9 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar11))) {
        *(undefined1 *)(lVar7 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar11))) {
        *(undefined1 *)(lVar7 + 1 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar11))) {
        *(undefined1 *)(lVar7 + 2 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar11))) {
        *(undefined1 *)(lVar7 + 3 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar11))) {
        *(undefined1 *)(lVar7 + 4 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar11))) {
        *(undefined1 *)(lVar7 + 5 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar11))) {
        *(undefined1 *)(lVar7 + 6 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar11))) {
        *(undefined1 *)(lVar7 + 7 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar11))) {
        *(undefined1 *)(lVar7 + 8 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar11))) {
        *(undefined1 *)(lVar7 + 9 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar11))) {
        *(undefined1 *)(lVar7 + 10 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar11))) {
        *(undefined1 *)(lVar7 + 0xb + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar11))) {
        *(undefined1 *)(lVar7 + 0xc + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar11))) {
        *(undefined1 *)(lVar7 + 0xd + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar11))) {
        *(undefined1 *)(lVar7 + 0xe + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar11))) {
        *(undefined1 *)(lVar7 + 0xf + lVar11) = 0x80;
      }
      lVar11 = lVar11 + 0x110;
    } while ((ulonglong)uVar9 * 0x110 != lVar11);
    lVar7 = *(longlong *)(param_2 + 200);
  }
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x10) = &UNK_1466c7160;
  if (*(short *)(param_2 + 0x18) == -1) {
    return;
  }
  AcquireRecursiveGameLock(0x14abbf350);
  uVar2 = *(ushort *)(param_2 + 0x18);
  while (uVar2 != 0xffff) {
    puVar12 = (undefined8 *)
              ((ulonglong)((uint)uVar2 * (int)plRam000000014abbf370[1]) + *plRam000000014abbf370);
    if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar2 >> 3)) >> (uVar2 & 7) & 1) == 0) {
      puVar12 = (undefined8 *)0x0;
    }
    *(undefined8 *)*puVar12 = 0;
    plVar5 = plRam000000014abbf370;
    uVar2 = *(ushort *)((longlong)puVar12 + 10);
    auVar3._4_8_ = 0;
    auVar3._0_4_ = *(uint *)(plRam000000014abbf370 + 1);
    auVar4._8_4_ = 0;
    auVar4._0_8_ = (longlong)puVar12 - *plRam000000014abbf370;
    uVar9 = SUB124(auVar4 / auVar3,0);
    LOCK();
    pbVar1 = (byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar9 >> 3));
    *pbVar1 = *pbVar1 & ~(byte)(1 << (SUB121(auVar4 / auVar3,0) & 7));
    UNLOCK();
    uVar10 = plVar5[4];
    LOCK();
    *(int *)(plVar5 + 2) = (int)plVar5[2] + -1;
    UNLOCK();
    do {
      *(int *)(*plVar5 + (ulonglong)((int)plVar5[1] * uVar9)) = (int)uVar10;
      LOCK();
      uVar8 = plVar5[4];
      bVar13 = uVar10 == uVar8;
      if (bVar13) {
        plVar5[4] = (uVar10 & 0xffffffff00000000 | (ulonglong)uVar9) + 0x100000000;
      }
      else {
        uVar10 = uVar8;
      }
      UNLOCK();
    } while (!bVar13);
    if (plVar5[3] != 0) {
      FUN_140189080(plVar5,puVar12);
    }
  }
  *(undefined2 *)(param_2 + 0x18) = 0xffff;
  iRam000000014abbf360 = iRam000000014abbf360 + -1;
  uVar10 = uRam000000014abbf350;
  if (iRam000000014abbf360 == 0) {
    do {
      uVar8 = uVar10;
      LOCK();
      if (uVar8 == uRam000000014abbf350) {
        uVar10 = uVar8;
        uRam000000014abbf350 = (ulonglong)((int)uVar8 - 1) | 0xffffffff00000000;
      }
      else {
        uVar10 = uRam000000014abbf350;
      }
      UNLOCK();
    } while (uVar8 != uVar10);
    if ((uVar8 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014abbf358;
      iRam000000014abbf360 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar6 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014abbf358) {
          lVar7 = lStack_20;
          lRam000000014abbf358 = lStack_20 + 0x100000000;
        }
        else {
          lVar7 = lRam000000014abbf358;
        }
        UNLOCK();
        if (lStack_20 == lVar7) break;
        lStack_20 = lVar7;
      }
      return;
    }
  }
  return;
}

