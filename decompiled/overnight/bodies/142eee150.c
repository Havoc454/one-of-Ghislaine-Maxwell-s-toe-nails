/* 142eee150 | Ghidra decompilation */

void thunk_FUN_142ef34a0(void)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uStack_40;
  
  if ((lRam0000000149dc62b8 != 0) && (uRam0000000147eff2ac != 0)) {
    FUN_145206a00(&uStack_40,0);
    lVar2 = lRam0000000149dc62b8;
    uRam0000000147eff2c0 = uStack_40;
    if ((uStack_40 != uRam0000000147eff2b8) && (uRam0000000147eff2b8 <= uRam0000000147efccd8)) {
      uRam0000000147eff2b8 = uStack_40;
      if (0 < (longlong)*(int *)(lRam0000000149dc62b8 + 0x50)) {
        lVar7 = 0;
        do {
          lVar10 = *(longlong *)(*(longlong *)(lRam0000000149dc62b8 + 0x48) + lVar7 * 8);
          if (lVar10 != 0) {
            do {
              plVar1 = *(longlong **)(lVar10 + 8);
              if (((plVar1 != (longlong *)0x0) &&
                  (iVar4 = (**(code **)(*plVar1 + 0x20))(plVar1), iVar4 != 0)) &&
                 (uRam0000000147eff2ac != 0)) {
                lVar6 = plVar1[3];
                lVar8 = 0xc;
                uVar9 = 0;
                do {
                  cVar3 = FUN_142ef3600(*(undefined4 *)(lRam0000000147eff2b0 + -4 + lVar8),
                                        *(undefined4 *)(lRam0000000147eff2b0 + lVar8),plVar1);
                  if (cVar3 != '\0') {
                    *(longlong *)(lRam0000000147eff2b0 + uVar9 * 0x18) = lVar6;
                    break;
                  }
                  uVar9 = uVar9 + 1;
                  lVar8 = lVar8 + 0x18;
                } while (uVar9 < uRam0000000147eff2ac);
              }
              lVar10 = *(longlong *)(lVar10 + 0x10);
              if (lVar10 == 0) {
                iVar4 = *(int *)(lVar2 + 0x50);
                iVar5 = (int)lVar7 + 1;
                if (iVar5 < iVar4) {
                  lVar6 = (longlong)iVar5;
                  do {
                    lVar7 = lVar6;
                    lVar6 = lVar7 + 1;
                    lVar10 = *(longlong *)(*(longlong *)(lVar2 + 0x48) + -8 + lVar6 * 8);
                    if (lVar10 != 0) break;
                  } while (lVar6 < iVar4);
                }
              }
              if (lVar10 == 0) {
                return;
              }
            } while( true );
          }
          lVar7 = lVar7 + 1;
        } while (*(int *)(lRam0000000149dc62b8 + 0x50) != lVar7);
      }
    }
  }
  return;
}

