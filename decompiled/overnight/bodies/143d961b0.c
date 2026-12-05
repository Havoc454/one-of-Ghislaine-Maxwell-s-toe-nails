/* 143d961b0 | Ghidra decompilation */

void thunk_FUN_1435d3870(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  bool bVar20;
  undefined1 auVar21 [64];
  
  LOCK();
  UNLOCK();
  uVar8 = uRam0000000148d3bbec + 1;
  if (uRam0000000148d3bbec < uRam0000000148d3b7e4) {
    auVar21 = ZEXT864(0);
    uVar12 = uRam0000000148d3bbec;
    uRam0000000148d3bbec = uRam0000000148d3bbec + 1;
    do {
      lVar2 = lRam0000000148d3b7e8 + (ulonglong)uVar12 * 0x18;
      uVar6 = *(undefined4 *)(lVar2 + 0x10);
      lVar13 = (ulonglong)*(ushort *)(lVar2 + 0x14) * 0x38;
      lVar3 = lRam0000000148d3b7d8 + 0x10 + lVar13;
      lVar13 = lRam0000000148d3b7d8 + 0x20 + lVar13;
      lVar10 = *(longlong *)(lVar3 + -8);
      uVar5 = *(ushort *)(lVar3 + 4);
      uVar7 = *(undefined4 *)(lVar10 + 8);
      uVar14 = FUN_144da91d0(*(undefined8 *)(lVar3 + -0x10),lVar13);
      uVar15 = FUN_14557b0c0(uVar14,*(undefined8 *)(lVar13 + -0x20),lVar2,uVar6);
      uVar16 = FUN_14557b220(lVar3);
      uVar8 = *(uint *)(*(longlong *)(lVar13 + -0x20) + 4);
      puVar17 = (undefined4 *)Call_140031e30_144e333d0(0x28,5,1,1);
      *puVar17 = uRam0000000148d3b980;
      *(undefined1 (*) [16])(puVar17 + 1) = auVar21._0_16_;
      puVar17[5] = uRam0000000148d3b990;
      *(undefined1 (*) [16])(puVar17 + 6) = auVar21._0_16_;
      uVar18 = Call_140031e30_144e333d0(*(int *)(lVar2 + 0x10) << 2,5,1,4);
      puVar11 = puRam0000000146b52700;
      uVar12 = puRam0000000146b52700[1];
      uVar9 = *puRam0000000146b52700;
      do {
        if (uVar12 == uVar9) goto code_r0x0001435d39f2;
        puVar1 = puVar11 + 1;
        LOCK();
        uVar4 = *puVar1;
        bVar20 = uVar12 == uVar4;
        if (bVar20) {
          *puVar1 = uVar12 + 1;
        }
        else {
          uVar12 = uVar4;
        }
        UNLOCK();
      } while (!bVar20);
      lVar2 = *(longlong *)(puVar11 + 2);
      uVar19 = (ulonglong)uVar12;
      *(longlong *)(lVar2 + uVar19 * 0x48) = lVar10;
      *(undefined8 *)(lVar2 + 8 + uVar19 * 0x48) = uVar15;
      *(undefined8 *)(lVar2 + 0x10 + uVar19 * 0x48) = uVar14;
      *(undefined8 *)(lVar2 + 0x18 + uVar19 * 0x48) = uVar16;
      *(undefined4 **)(lVar2 + 0x20 + uVar19 * 0x48) = puVar17;
      *(undefined4 **)(lVar2 + 0x28 + uVar19 * 0x48) = puVar17 + 5;
      *(undefined8 *)(lVar2 + 0x30 + uVar19 * 0x48) = uVar18;
      *(undefined4 *)(lVar2 + 0x38 + uVar19 * 0x48) = uVar7;
      *(undefined4 *)(lVar2 + 0x3c + uVar19 * 0x48) = uVar6;
      *(uint *)(lVar2 + 0x40 + uVar19 * 0x48) = (uVar8 & 0x7fff) << 0x10 | (uint)uVar5;
code_r0x0001435d39f2:
      LOCK();
      UNLOCK();
      bVar20 = uRam0000000148d3bbec < uRam0000000148d3b7e4;
      uVar12 = uRam0000000148d3bbec;
      uVar8 = uRam0000000148d3bbec + 1;
      uRam0000000148d3bbec = uRam0000000148d3bbec + 1;
    } while (bVar20);
  }
  uRam0000000148d3bbec = uVar8;
  return;
}

