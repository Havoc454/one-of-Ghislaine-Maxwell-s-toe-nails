/* 145be7ef0 | Ghidra decompilation */

void FUN_145be7ef0(int param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined8 uStack_2c;
  undefined8 uStack_20;
  
  if (param_1 != 0x20) {
    return;
  }
  FUN_145b2f910();
  lVar2 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_48 = 0xffffffff000001e1;
  iVar3 = *(int *)(lVar2 + 4) + 1;
  lVar5 = -0xc0;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      lVar6 = lVar2 + 0x60;
      goto code_r0x000141de0736;
    }
    lVar6 = lVar5 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar2 + 8) + 0x150 + lVar5);
    lVar5 = lVar6;
  } while (*piVar1 != 0x1e1);
  lVar6 = *(longlong *)(lVar2 + 8) + lVar6;
code_r0x000141de0736:
  ReleaseGameString(&GStack_58);
  uVar4 = *(uint *)(lVar6 + 0x94);
  if (uVar4 != 0xffffffff) {
    do {
      if (*(char *)(lVar6 + 0xa1) == '\0') {
        FUN_145a55ca0(uRam000000014abcd240,lVar6);
        uVar4 = *(uint *)(lVar6 + 0x94);
      }
      do {
        uVar4 = uVar4 + 1;
        if (*(uint *)(lRam000000014abcd238 + 4) <= uVar4) {
          lVar6 = lRam000000014abcd238 + 0x60;
          goto code_r0x000141de079d;
        }
      } while (*(int *)(*(longlong *)(lRam000000014abcd238 + 8) + 0x90 + (ulonglong)uVar4 * 0xc0) !=
               *(int *)(lVar6 + 0x90));
      lVar6 = *(longlong *)(lRam000000014abcd238 + 8) + (ulonglong)uVar4 * 0xc0;
code_r0x000141de079d:
      uVar4 = *(uint *)(lVar6 + 0x94);
    } while (uVar4 != 0xffffffff);
  }
  return;
}

