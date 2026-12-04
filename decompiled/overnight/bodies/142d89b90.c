/* 142d89b90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d89b90(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  longlong unaff_GS_OFFSET;
  undefined8 ***pppuStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  
  lVar1 = *param_1;
  cVar2 = FUN_144ead4e0(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x28));
  if ((cVar2 == '\0') && ((*(uint *)(lVar1 + 0x4ac) & 0xf) == 4)) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                4) < iRam000000014ab767b8) {
      FUN_1455db8cc(0x14ab767b8);
      if (iRam000000014ab767b8 == -1) {
        uRam000000014ab767a0 = 0;
        FUN_1450e1440(0x14ab767a8,0);
        FUN_1455db934(0x14ab767b8);
      }
    }
    uStack_20 = uRam000000014ab767b0;
    uStack_30 = uRam000000014ab767a0;
    uStack_28 = uRam000000014ab767a8;
    uStack_48 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_40 = 0xffffffff00000000;
    uStack_18 = 0;
    pppuStack_50 = &pppuStack_50;
    FUN_1451eda70(&pppuStack_50);
    uStack_18 = uStack_18 | 1;
    FUN_141c54d80(lVar1,&pppuStack_50,0);
  }
  return;
}

