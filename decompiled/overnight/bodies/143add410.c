/* 143add410 | Ghidra decompilation */

void thunk_FUN_143add420(longlong *param_1,float *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [4];
  uint uStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  
  lVar4 = FUN_14077b010(*(undefined8 *)(*param_1 + 0x15318),*(undefined2 *)(*param_1 + 0x15320),
                        0xeedcf721);
  puVar9 = auStack_78;
  if (lVar4 != 0) {
    lVar4 = *(longlong *)(lVar4 + 0xb8);
    iVar3 = *(int *)(lVar4 + 0x13c0);
    if ((longlong)iVar3 != 0) {
      fVar12 = 2.0;
      fVar11 = 0.0;
      lVar7 = lVar4 + 0x10;
      do {
        if (*(int *)(lVar7 + 0x10) == -0x6a2cbe3b) {
          *(undefined **)(puVar9 + -0x28) = &UNK_143add4c4;
          lVar5 = FUN_143abe140(lVar7);
          if (lVar5 != 0) {
            uStack_64 = 0;
            uVar2 = *(ushort *)(lVar5 + 0x10);
            uVar6 = (uint)uVar2;
            *(undefined **)(puVar9 + -8) = &UNK_143add4f3;
            lVar5 = FUN_145647140(uVar2,lVar5);
            lVar5 = -lVar5;
            puStack_60 = puVar9 + lVar5;
            puVar8 = puVar9 + lVar5;
            uVar1 = *(undefined4 *)(lVar7 + 0x3b4);
            uStack_68 = uVar6;
            *(undefined1 **)(puVar9 + lVar5 + -0x10) = auStack_6c;
            *(undefined4 *)(puVar9 + lVar5 + -0x18) = uVar1;
            *(longlong *)(puVar9 + lVar5 + -0x20) = lVar7 + 0x380;
            *(undefined **)(puVar9 + lVar5 + -0x48) = &UNK_143add539;
            FUN_143abe560(&uStack_68);
            puVar9 = puVar9 + lVar5;
            if ((ulonglong)uStack_64 != 0) {
              lVar5 = 0;
              do {
                if (*(float *)(puStack_60 + lVar5) <= fVar11) {
                  fVar10 = fVar12 * *(float *)(puStack_60 + lVar5 + 8) + *(float *)(lVar7 + 0x360);
                  if (*param_2 < fVar10) {
                    *param_2 = fVar10;
                  }
                }
                lVar5 = lVar5 + 0x1c;
                puVar9 = puVar8;
              } while ((ulonglong)uStack_64 * 0x1c != lVar5);
            }
          }
        }
        lVar7 = lVar7 + 0x3f0;
      } while (lVar7 != lVar4 + 0x10 + (longlong)iVar3 * 0x3f0);
    }
  }
  return;
}

