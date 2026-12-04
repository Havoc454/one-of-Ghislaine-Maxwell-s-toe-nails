/* 142f205f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f205f0(longlong *param_1,uint param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  undefined *puStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  uVar9 = (ulonglong)*(ushort *)(lVar3 + 0x78);
  if (uVar9 != 0) {
    puVar6 = *(uint **)(lVar3 + 0x70);
    uVar11 = uVar9;
    do {
      uVar8 = uVar11 >> 1;
      puVar7 = puVar6 + uVar8 * 6 + 6;
      uVar11 = ~uVar8 + uVar11;
      if (param_2 <= puVar7[-6]) {
        puVar7 = puVar6;
        uVar11 = uVar8;
      }
      puVar6 = puVar7;
    } while (0 < (longlong)uVar11);
    if (((puVar7 != *(uint **)(lVar3 + 0x70) + uVar9 * 6) && (*puVar7 == param_2)) &&
       (uVar1 = puVar7[3], (ulonglong)uVar1 != 0)) {
      lVar5 = *(longlong *)(puVar7 + 4);
      lVar10 = 0;
      do {
        iVar2 = *(int *)(lVar5 + 4 + lVar10);
        if (param_3 == '\0') {
          if ((iVar2 == 1) && ((*(byte *)(lVar3 + 0x61) & 1) == 0)) goto code_r0x000142f206ba;
        }
        else if (iVar2 == 0) {
code_r0x000142f206ba:
          uStack_68 = *(undefined4 *)(lVar5 + lVar10);
          uStack_78 = 0;
          uStack_70 = 0x673b6580;
          uStack_6c = 0;
          puStack_80 = &UNK_14670ed20;
          auStack_64 = ZEXT832(0);
          uStack_44 = 0;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          JumpTo_141ce5450_145a3d430(lVar4,&puStack_80,0);
        }
        lVar10 = lVar10 + 0xc;
      } while ((ulonglong)uVar1 * 0xc != lVar10);
    }
  }
  return;
}

