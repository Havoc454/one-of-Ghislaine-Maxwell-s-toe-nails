/* 1448899d0 | Ghidra decompilation */

void FUN_1448899d0(longlong param_1,undefined8 param_2,longlong param_3,byte *param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  int *piVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong in_stack_ffffffffffffff98;
  char cStack_45;
  undefined4 uStack_44;
  longlong lStack_40;
  
  lVar8 = *(longlong *)(param_1 + 0x48);
  uVar6 = 0;
  bVar1 = true;
  if (*(int *)(param_3 + 4) != 0) {
    uVar9 = (ulonglong)*(uint *)(*(longlong *)(lVar8 + 8) + 0xf4);
    if (uVar9 != 0) {
      piVar7 = *(int **)(*(longlong *)(lVar8 + 8) + 0xf8);
      lVar5 = uVar9 << 6;
      do {
        if (*piVar7 == *(int *)(param_3 + 4)) {
          if (*(longlong **)(piVar7 + 0xe) != (longlong *)0x0) {
            iVar4 = (**(code **)(**(longlong **)(piVar7 + 0xe) + 0x18))();
            if (iVar4 == 1) goto code_r0x000144889afa;
            lVar8 = (**(code **)(**(longlong **)(piVar7 + 0xe) + 0x28))();
            if (*(int *)(lVar8 + 0x68) == *(int *)(lRam0000000146de96b8 + 0x68)) {
              return;
            }
            lVar8 = *(longlong *)(param_1 + 0x48);
          }
          bVar1 = false;
          goto code_r0x000144889a39;
        }
        piVar7 = piVar7 + 0x10;
        lVar5 = lVar5 + -0x40;
      } while (lVar5 != 0);
    }
  }
  piVar7 = (int *)0x0;
code_r0x000144889a39:
  cVar2 = FUN_140c647e0(*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x80),0);
  if (cVar2 == '\0') {
    FUN_1403b65a0(lVar8 + 0x90,&uStack_44,*(undefined4 *)(param_3 + 4));
    FUN_14023e330(*(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x93c),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x940),&lStack_40,uStack_44,
                  in_stack_ffffffffffffff98 & 0xffffffffffffff00,1,0,0);
    if (lStack_40 != 0) {
      cStack_45 = '\0';
      bVar3 = FUN_144889880(param_1,lStack_40,param_4[1],
                            *(undefined4 *)(*(longlong *)(param_4 + 8) + 4),
                            *(undefined8 *)(*(longlong *)(param_4 + 8) + 8),&cStack_45);
      *param_4 = *param_4 | bVar3;
      if (!bVar1 && cStack_45 == '\0') {
        uVar6 = 1;
code_r0x000144889afa:
        if (piVar7[3] != 0) {
          lVar8 = 0;
          uVar9 = 0;
          do {
            FUN_1448899e0(param_1,*(longlong *)(piVar7 + 4) + lVar8,uVar6,param_4);
            uVar9 = uVar9 + 1;
            lVar8 = lVar8 + 0x40;
          } while (uVar9 < (uint)piVar7[3]);
        }
      }
    }
  }
  return;
}

