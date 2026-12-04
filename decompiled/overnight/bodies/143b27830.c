/* 143b27830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_143b27840(void)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined8 uStack_2c;
  undefined8 uStack_20;
  
  lVar3 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_48 = 0xffffffff000001bc;
  iVar5 = *(int *)(lVar3 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar8 = lVar3 + 0x60;
      goto code_r0x000143b278e1;
    }
    lVar8 = lVar6 + 0xc0;
    piVar2 = (int *)(*(longlong *)(lVar3 + 8) + 0x150 + lVar6);
    lVar6 = lVar8;
  } while (*piVar2 != 0x1bc);
  lVar8 = *(longlong *)(lVar3 + 8) + lVar8;
code_r0x000143b278e1:
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar8 + 0x94) != -1) {
    puVar1 = (undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1050);
    cVar4 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    do {
      if (cVar4 == '\0') {
        FUN_1455db994();
      }
      *puVar1 = 0x100000;
      FUN_145b2df40(lVar8);
      cVar4 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar4 == '\0') {
        FUN_1455db994();
        cVar4 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar3 = lRam000000014abcd238;
      *puVar1 = 0;
      uVar7 = *(uint *)(lVar8 + 0x94);
      do {
        uVar7 = uVar7 + 1;
        if (*(uint *)(lVar3 + 4) <= uVar7) {
          lVar8 = lVar3 + 0x60;
          goto code_r0x000143b279c2;
        }
      } while (*(int *)(*(longlong *)(lVar3 + 8) + 0x90 + (ulonglong)uVar7 * 0xc0) !=
               *(int *)(lVar8 + 0x90));
      lVar8 = *(longlong *)(lVar3 + 8) + (ulonglong)uVar7 * 0xc0;
code_r0x000143b279c2:
    } while (*(int *)(lVar8 + 0x94) != -1);
  }
  return;
}

