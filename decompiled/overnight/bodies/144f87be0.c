/* 144f87be0 | Ghidra decompilation */

void FUN_144f87be0(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cStack_b9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  longlong in_stack_ffffffffffffffc8;
  uint in_stack_ffffffffffffffd0;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  if (UNRECOVERED_JUMPTABLE != FUN_144f87cd0) {
    if (UNRECOVERED_JUMPTABLE == FUN_144f87c30) {
      if (*(longlong *)(param_2 + 0x90) != 0) {
        puStack_60 = &UNK_144f87c54;
        FUN_144f38960(*(longlong *)(param_2 + 0x90),(longlong)register0x00000020 + -0x38);
        if ((ulonglong)in_stack_ffffffffffffffd0 != 0) {
          lVar9 = 0;
          do {
            plVar2 = *(longlong **)(in_stack_ffffffffffffffc8 + lVar9);
            if (plVar2 != (longlong *)0x0) {
              if (*(code **)(*plVar2 + 0x40) == FUN_144e65300) {
                puStack_60 = &UNK_144f87c9c;
                uVar7 = FUN_144e65310(plVar2 + 4);
              }
              else {
                puStack_60 = &UNK_144f87cce;
                uVar7 = (**(code **)(*plVar2 + 0x40))(plVar2,0);
              }
              if ((uVar7 & 2) != 0) {
                *(byte *)(param_2 + 0x270) = *(byte *)(param_2 + 0x270) | 8;
              }
              if ((uVar7 & 1) != 0) {
                *(byte *)(param_2 + 0x270) = *(byte *)(param_2 + 0x270) | 0x10;
              }
              if ((uVar7 & 8) != 0) {
                *(byte *)(param_2 + 0x270) = *(byte *)(param_2 + 0x270) | 0x20;
              }
            }
            lVar9 = lVar9 + 8;
          } while ((ulonglong)in_stack_ffffffffffffffd0 * 8 != lVar9);
        }
      }
      return;
    }
    if (UNRECOVERED_JUMPTABLE != FUN_144f87f10) {
                    /* WARNING: Could not recover jumptable at 0x000144f87c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2);
      return;
    }
    cVar1 = *(char *)(param_2 + 900);
    uStack_70 = uStack_70 & 0xffffffffffffff;
    uVar10 = *(undefined8 *)(param_2 + 0x240);
    uVar11 = *(undefined8 *)(param_2 + 0x248);
    uVar12 = *(undefined8 *)(param_2 + 0x250);
    uVar13 = *(undefined8 *)(param_2 + 600);
    puStack_a0 = &UNK_144f87f65;
    uStack_48 = uVar12;
    uStack_40 = uVar13;
    cVar4 = FUN_144f88000(0x1484dd420);
    if ((cVar4 != '\0') && (cVar1 != '\0')) {
      puStack_a0 = &UNK_144f87f8a;
      uStack_68 = uVar12;
      puStack_60 = (undefined *)uVar13;
      uStack_58 = uVar10;
      uStack_50 = uVar11;
      FUN_144f87fb0(&uStack_58,&uStack_68,1);
    }
    return;
  }
  cVar1 = *(char *)(param_2 + 900);
  cVar4 = FUN_144de57e0(*(undefined8 *)(*(longlong *)(param_2 + 0x90) + 0x370),
                        *(undefined2 *)(*(longlong *)(param_2 + 0x90) + 0x378),4);
  iVar6 = 1;
  if (cVar4 == '\0') {
    uVar10 = *(undefined8 *)(param_2 + 0x240);
    uVar11 = *(undefined8 *)(param_2 + 0x248);
    uVar12 = *(undefined8 *)(param_2 + 0x250);
    uVar13 = *(undefined8 *)(param_2 + 600);
    uStack_98 = uVar12;
    uStack_90 = uVar13;
    uStack_88 = uVar10;
    uStack_80 = uVar11;
    iVar5 = FUN_144f87e50(&uStack_88,&uStack_98,0x149dd8650);
    if (iVar5 == 0) {
      if ((ulonglong)uRam000000014856e4bc == 0) {
        bVar3 = 0;
        goto joined_r0x000144f87d9a;
      }
      lVar8 = (ulonglong)uRam000000014856e4bc * 0x730;
      lVar9 = lRam000000014856e4c0 + 0x5c0;
      do {
        lVar8 = lVar8 + -0x730;
        uStack_b8 = uVar12;
        uStack_b0 = uVar13;
        uStack_a8 = uVar10;
        puStack_a0 = (undefined *)uVar11;
        iVar6 = FUN_144f87e50(&uStack_a8,&uStack_b8,lVar9);
        if (iVar6 != 0) break;
        lVar9 = lVar9 + 0x730;
      } while (lVar8 != 0);
    }
  }
  bVar3 = (byte)iVar6;
joined_r0x000144f87d9a:
  if (cVar1 != '\0') {
    cStack_b9 = '\0';
    uStack_68 = *(undefined8 *)(param_2 + 0x240);
    puStack_60 = *(undefined **)(param_2 + 0x248);
    uStack_78 = *(undefined8 *)(param_2 + 0x250);
    uStack_70 = *(undefined8 *)(param_2 + 600);
    FUN_144f88000(0x14854fe90,&uStack_68,&uStack_78,&cStack_b9);
    bVar3 = cStack_b9 * '\x02' & 0x1eU | bVar3;
  }
  *(byte *)(param_2 + 0x271) = bVar3;
  return;
}

