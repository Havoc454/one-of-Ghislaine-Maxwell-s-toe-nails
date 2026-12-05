/* 143e54a50 | Ghidra decompilation */

void FUN_143e54a50(longlong *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar4 = *param_1;
  if (*(short *)(param_1[1] + 0x1c8) != 0) {
    FUN_143e54be0();
    uVar1 = *(ushort *)(*(longlong **)(lVar4 + 0x120) + 1);
    if (uVar1 != 0) {
      lVar11 = **(longlong **)(lVar4 + 0x120);
      lVar12 = (ulonglong)((uint)uVar1 * 0x50) + lVar11;
      do {
        lVar7 = FUN_1406395d0(lVar11);
        if (lVar7 != 0) {
          uVar5 = (uint)((ulonglong)(lVar7 - *plRam00000001498d79a8) /
                        (ulonglong)*(uint *)(plRam00000001498d79a8 + 1)) & 0x1ffff;
          uVar2 = *(uint *)(plRam00000001498d79a8[5] + (ulonglong)uVar5 * 4);
          uVar8 = *(uint *)(lVar4 + 0xc4);
          if (uVar8 == *(uint *)(lVar4 + 0xc0)) {
            uVar6 = uVar8 >> 1;
            if (uVar8 < 2) {
              uVar6 = 1;
            }
            lVar7 = AllocateGameMemoryAligned(4);
            uVar3 = *(uint *)(lVar4 + 0xc4);
            lVar9 = *(longlong *)(lVar4 + 200);
            if ((ulonglong)uVar3 != 0) {
              lVar10 = 0;
              do {
                if ((undefined4 *)(lVar7 + lVar10) != (undefined4 *)0x0) {
                  *(undefined4 *)(lVar7 + lVar10) = *(undefined4 *)(lVar9 + lVar10);
                }
                lVar10 = lVar10 + 4;
              } while ((ulonglong)uVar3 * 4 != lVar10);
              lVar9 = *(longlong *)(lVar4 + 200);
            }
            if (lVar9 != 0) {
              FreeGameMemory();
            }
            *(longlong *)(lVar4 + 200) = lVar7;
            *(uint *)(lVar4 + 0xc0) = uVar6 + uVar8;
            uVar8 = *(uint *)(lVar4 + 0xc4);
          }
          else {
            lVar7 = *(longlong *)(lVar4 + 200);
          }
          *(uint *)(lVar4 + 0xc4) = uVar8 + 1;
          if (lVar7 != 0) {
            *(uint *)(lVar7 + (ulonglong)uVar8 * 4) = uVar2 & 0xfffe0000 | uVar5;
          }
        }
        lVar11 = lVar11 + 0x50;
      } while (lVar11 != lVar12);
    }
  }
  return;
}

