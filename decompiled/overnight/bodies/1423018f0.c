/* 1423018f0 | Ghidra decompilation */

undefined8 * FUN_1423018f0(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_RAX;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auVar13 [32];
  undefined8 uStack_48;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar5 = ZEXT812(0);
  *param_2 = &UNK_1466257e0;
  param_2[1] = &UNK_146625810;
  param_2[2] = &UNK_146625840;
  param_2[3] = &UNK_1466258f0;
  param_2[4] = &UNK_146625900;
  param_2[5] = &UNK_146625920;
  *(undefined1 (*) [32])(param_2 + 0x1a) = ZEXT1232(auVar5) << 0x20;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1232(auVar5) << 0x20;
  auVar13 = ZEXT1232(auVar5) << 0x20;
  *(undefined1 (*) [32])(param_2 + 10) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x12) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x16) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT1232(auVar5) << 0x20;
  iVar1 = *(int *)(param_3 + 0x100);
  *(int *)(param_2 + 0x20) = iVar1;
  if ((longlong)iVar1 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = 0;
    do {
      *(undefined4 *)((longlong)(param_2 + 8) + lVar10) = *(undefined4 *)(param_3 + 0x40 + lVar10);
      lVar10 = lVar10 + 4;
    } while ((longlong)iVar1 * 4 != lVar10);
    lVar10 = (longlong)*(int *)(param_2 + 0x20);
  }
  param_2[6] = param_2 + 8;
  param_2[7] = lVar10;
  *(undefined1 (*) [16])(param_3 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x21) = ZEXT816(0);
  uVar2 = *(uint *)(param_3 + 0x10c);
  if (((ulonglong)uVar2 != 0) && (*(int *)(param_3 + 0x108) == 0)) {
    FUN_144fc9930(&uStack_48,0);
    FUN_144fd9d80(uStack_48);
    param_2[0x22] = 0;
    *(undefined4 *)(param_2 + 0x21) = 0;
    FUN_144fc9930(&uStack_48,0);
    lVar10 = AllocateGameMemoryAligned(8,(ulonglong)uVar2 * 0x30);
    FUN_144fd9d80(uStack_48);
    param_2[0x22] = lVar10;
    if (lVar10 == 0) {
      pcVar3 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar3)();
      return puVar9;
    }
    *(uint *)(param_2 + 0x21) = uVar2;
    if ((ulonglong)*(uint *)(param_3 + 0x10c) != 0) {
      puVar9 = *(undefined8 **)(param_3 + 0x110);
      lVar10 = param_2[0x22];
      lVar11 = 0;
      lVar12 = (ulonglong)*(uint *)(param_3 + 0x10c) * 0x30;
      do {
        if (lVar10 + lVar11 != 0) {
          InitObject_VTable_146209118_144da6330();
          *(undefined **)(lVar10 + lVar11) = &UNK_1466259a0;
          *(undefined **)(lVar10 + 0x10 + lVar11) = &UNK_1466259f8;
          *(undefined8 *)(lVar10 + 0x18 + lVar11) =
               *(undefined8 *)((longlong)puVar9 + lVar11 + 0x18);
          *(undefined4 *)(lVar10 + 0x20 + lVar11) =
               *(undefined4 *)((longlong)puVar9 + lVar11 + 0x20);
          *(undefined8 *)((longlong)puVar9 + lVar11 + 0x18) = 0;
          *(undefined **)(lVar10 + lVar11) = &UNK_146625940;
          *(undefined **)(lVar10 + 0x10 + lVar11) = &UNK_1461af828;
          *(undefined1 *)(lVar10 + 0x28 + lVar11) =
               *(undefined1 *)((longlong)puVar9 + lVar11 + 0x28);
        }
        lVar11 = lVar11 + 0x30;
      } while (lVar12 != lVar11);
      do {
        (**(code **)*puVar9)(puVar9,0);
        puVar9 = puVar9 + 6;
        lVar12 = lVar12 + -0x30;
      } while (lVar12 != 0);
    }
  }
  param_2[0x21] = *(undefined8 *)(param_3 + 0x108);
  *(undefined8 *)(param_3 + 0x108) = 0;
  lVar10 = param_2[0x22];
  FUN_144fc9930(&uStack_48,0);
  if (lVar10 != 0) {
    FreeGameMemory(lVar10);
  }
  FUN_144fd9d80(uStack_48);
  lVar10 = 0;
  param_2[0x22] = 0;
  param_2[0x22] = *(undefined8 *)(param_3 + 0x110);
  *(undefined8 *)(param_3 + 0x110) = 0;
  *(undefined4 *)(param_3 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0x23) = *(undefined4 *)(param_3 + 0x118);
  *(undefined4 *)((longlong)param_2 + 0x11c) = *(undefined4 *)(param_3 + 0x11c);
  uVar6 = *(undefined8 *)(param_3 + 0x128);
  uVar7 = *(undefined8 *)(param_3 + 0x12a);
  uVar8 = *(undefined8 *)(param_3 + 0x132);
  param_2[0x24] = *(undefined8 *)(param_3 + 0x120);
  param_2[0x25] = uVar6;
  *(undefined8 *)((longlong)param_2 + 0x12a) = uVar7;
  *(undefined8 *)((longlong)param_2 + 0x132) = uVar8;
  *param_2 = &UNK_146625680;
  param_2[1] = &UNK_1466256b0;
  param_2[2] = &UNK_1466256e0;
  param_2[3] = &UNK_146625790;
  param_2[4] = &UNK_1466257a0;
  param_2[5] = &UNK_1466257c0;
  FUN_144036090(param_2 + 0x28);
  auVar4 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x3d) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_2 + 0x29) = ZEXT1632(auVar4);
  auVar13 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_2 + 0x2d) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x31) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x35) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x39) = auVar13;
  *(undefined1 (*) [32])(param_2 + 0x3f) = ZEXT1632(auVar4);
  iVar1 = *(int *)(param_3 + 0x218);
  *(int *)(param_2 + 0x43) = iVar1;
  if ((longlong)iVar1 != 0) {
    lVar10 = 0;
    do {
      *(undefined4 *)((longlong)(param_2 + 0x2b) + lVar10) =
           *(undefined4 *)(param_3 + 0x158 + lVar10);
      lVar10 = lVar10 + 4;
    } while ((longlong)iVar1 * 4 != lVar10);
    lVar10 = (longlong)*(int *)(param_2 + 0x43);
  }
  param_2[0x29] = param_2 + 0x2b;
  param_2[0x2a] = lVar10;
  *(undefined1 (*) [16])(param_3 + 0x148) = ZEXT416(0);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_3 + 0x220);
  return param_2;
}

