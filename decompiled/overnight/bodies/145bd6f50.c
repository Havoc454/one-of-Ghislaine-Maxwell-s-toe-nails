/* 145bd6f50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141dd1cf0(void)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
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
  
  lVar4 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_48 = 0xffffffff00000212;
  iVar5 = *(int *)(lVar4 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar7 = lVar4 + 0x60;
      goto code_r0x000141dd1d91;
    }
    lVar7 = lVar6 + 0xc0;
    piVar2 = (int *)(*(longlong *)(lVar4 + 8) + 0x150 + lVar6);
    lVar6 = lVar7;
  } while (*piVar2 != 0x212);
  lVar7 = *(longlong *)(lVar4 + 8) + lVar7;
code_r0x000141dd1d91:
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar7 + 0x94) != -1) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
    puVar1 = (undefined8 *)(*plVar3 + 0x1050);
    *puVar1 = 0x100000;
    FUN_145b2d1c0(lVar7);
    if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
      FUN_1455db994();
    }
    *puVar1 = 0;
  }
  return;
}

