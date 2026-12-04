/* 1446406b0 | Ghidra decompilation */

undefined8 * FUN_1446406b0(longlong *param_1)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  
  plVar6 = plRam0000000149e40b40;
  lVar5 = *param_1;
  uVar3 = *(undefined4 *)(param_1[1] + 4);
  if (((uint)(*(int *)((longlong)plRam0000000149e40b40 + 0xc) - (int)plRam0000000149e40b40[2]) < 6)
     && (cVar7 = FUN_144da28f0(*(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0x9c)), cVar7 == '\0'))
  {
    return (undefined8 *)0x0;
  }
  uVar10 = plVar6[4];
  do {
    iVar8 = (int)uVar10;
    if (iVar8 == 0x1fffe) {
      return (undefined8 *)0x0;
    }
    uVar13 = uVar10 & 0xffffffff;
    LOCK();
    uVar2 = plVar6[4];
    bVar14 = uVar10 == uVar2;
    if (bVar14) {
      plVar6[4] = (ulonglong)(*(uint *)(plVar6[5] + uVar13 * 4) & 0x1ffff) |
                  uVar10 & 0xffffffff00000000;
    }
    else {
      uVar10 = uVar2;
    }
    UNLOCK();
  } while (!bVar14);
  LOCK();
  *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
  UNLOCK();
  puVar1 = (uint *)(plVar6[5] + uVar13 * 4);
  *puVar1 = *puVar1 | *(uint *)(plVar6 + 6);
  lVar4 = *plVar6;
  puVar12 = (undefined8 *)((ulonglong)(uint)((int)plVar6[1] * iVar8) + lVar4);
  if ((lVar4 == 0) || (plVar6[3] == 0)) {
    if (lVar4 == 0) {
      return puVar12;
    }
  }
  else {
    FUN_14004c030(plVar6,puVar12);
  }
  InitObject_VTable_146506730_1407a6350(puVar12);
  auVar15._12_4_ = 0;
  auVar15._0_12_ = ZEXT812(0);
  auVar15 = auVar15 << 0x20;
  auVar16 = ZEXT1264(ZEXT812(0)) << 0x20;
  *puVar12 = &UNK_146663200;
  *(undefined1 (*) [16])(puVar12 + 6) = auVar15;
  puVar12[8] = 0;
  puVar12[9] = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar12 + 10) = auVar15;
  *(undefined4 *)(puVar12 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)puVar12 + 100) = 0x3f800000;
  *(undefined4 *)(puVar12 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)puVar12 + 0x6c) = 0x3f800000;
  *(undefined1 (*) [16])(puVar12 + 0xe) = auVar15;
  *(undefined4 *)(puVar12 + 0x10) = 0x1ffff;
  *(undefined8 *)((longlong)puVar12 + 0x84) = 0;
  *(undefined2 *)((longlong)puVar12 + 0x8c) = 0xff;
  *(undefined1 *)((longlong)puVar12 + 0x8e) = 0;
  puVar12[0x12] = 0x1ffff00000000;
  puVar12[0x13] = 0x1ffff;
  *(undefined4 *)(puVar12 + 0x14) = 0;
  puVar12[0x15] = 0x1ffff00000000;
  puVar12[0x16] = 0;
  FUN_140a0ac80(puVar12 + 6);
  auVar15 = ZEXT416(0);
  *(undefined4 *)(puVar12 + 0x1d) = 0;
  *(undefined1 (*) [32])(puVar12 + 0x19) = ZEXT1632(auVar15);
  puVar12[0x18] = &UNK_1466e4b68;
  *(undefined1 (*) [32])(puVar12 + 0x1e) = ZEXT1632(auVar15);
  *(undefined1 (*) [32])(puVar12 + 0x20) = ZEXT1632(auVar15);
  *(undefined4 *)(puVar12 + 0x24) = 0x1ffff;
  auVar15 = auVar16._0_16_;
  *(undefined1 (*) [16])((longlong)puVar12 + 0x124) = auVar15;
  *(undefined1 (*) [16])(puVar12 + 0x26) = auVar15;
  *(undefined4 *)(puVar12 + 0x28) = 0xffffff;
  *(undefined1 *)((longlong)puVar12 + 0x1cc) = 0;
  *(undefined1 (*) [16])(puVar12 + 0x29) = auVar15;
  *(undefined4 *)(puVar12 + 0x2b) = 0;
  *(undefined1 (*) [16])(puVar12 + 0x2c) = auVar15;
  *(undefined1 *)(puVar12 + 0x2e) = 0;
  *(undefined1 (*) [16])(puVar12 + 0x2f) = auVar15;
  *(undefined1 *)(puVar12 + 0x31) = 0;
  *(undefined4 *)(puVar12 + 0x34) = 0;
  *(undefined1 (*) [16])(puVar12 + 0x32) = auVar15;
  puVar12[0x38] = 0;
  *(undefined1 (*) [16])(puVar12 + 0x36) = auVar15;
  FUN_144fdb460(puVar12 + 0x18);
  *(undefined1 *)((longlong)puVar12 + 0x1e4) = 0;
  *(undefined4 *)(puVar12 + 0x3c) = uVar3;
  uVar9 = *(uint *)(lVar5 + 0x124);
  if (uVar9 == *(uint *)(lVar5 + 0x120)) {
    uVar11 = 1;
    if (1 < uVar9) {
      uVar11 = uVar9 >> 1;
    }
    FUN_145928cd0(lVar5 + 0x120,uVar11 + uVar9);
    uVar9 = *(uint *)(lVar5 + 0x124);
  }
  *(uint *)(lVar5 + 0x124) = uVar9 + 1;
  *(undefined8 **)(*(longlong *)(lVar5 + 0x128) + (ulonglong)uVar9 * 8) = puVar12;
  return puVar12;
}

