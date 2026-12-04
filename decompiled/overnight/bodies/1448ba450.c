/* 1448ba450 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448ba450(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 *in_RAX;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146692eb0_1448b9160();
  auVar3 = ZEXT416(0);
  auVar6 = vcvtps2ph_f16c(ZEXT816(0),3);
  *param_2 = &UNK_146692ee0;
  param_2[8] = 0x3f800000ffffffff;
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])((longlong)param_2 + 0x59) = ZEXT1632(auVar3);
  *(undefined2 *)((longlong)param_2 + 0x79) = 0xff;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0x10) = 0;
  auVar5 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])((longlong)param_2 + 0x84) = auVar5;
  *(undefined1 (*) [32])(param_2 + 0x12) = auVar5;
  *(uint *)(param_2 + 0x16) = CONCAT22(auVar6._0_2_,auVar6._0_2_);
  *(undefined1 (*) [32])(param_2 + 0x17) = auVar5;
  *(undefined1 (*) [32])(param_2 + 0x19) = auVar5;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar4 = *(longlong *)(lVar2 + 0x1448);
  if (lVar4 == 0) {
    param_2[0x1d] = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    param_2[0x1e] = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    param_2[0x1f] = 0;
  }
  param_2[0x20] = 0;
  FUN_1453c8090(param_2 + 0x21);
  param_2[0x22] = 0;
  return param_2;
}

