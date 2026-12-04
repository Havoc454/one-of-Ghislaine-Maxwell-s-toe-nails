/* 142015f30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_142015f30(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  
  lVar1 = *(longlong *)*param_1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    plVar6 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8);
    lVar7 = *plVar6;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
    }
  }
  else {
    lVar7 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8);
    plVar6 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8);
  }
  *plVar6 = lVar1;
  if (lVar1 != 0) {
    *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x10d8) =
         *(undefined1 *)(lVar1 + 0x6cc);
    FUN_144fa2c70(lVar1);
    if (lRam0000000148fdc508 != 0) {
      FUN_1450040d0();
      FUN_145004200(lVar1);
      FUN_1450050d0(lVar1);
    }
    lVar2 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if ((lVar2 != 0) &&
       (auVar3._8_8_ = 0,
       auVar3._0_8_ = *(ulonglong *)(lVar1 + 0x728) ^ *(ulonglong *)(lVar2 + 0x12348),
       auVar3 = vpor_avx(auVar3,*(undefined1 (*) [16])(lVar1 + 0x718) ^
                                *(undefined1 (*) [16])(lVar2 + 0x12338)),
       auVar3 != (undefined1  [16])0x0)) {
      *(undefined8 *)(lVar2 + 0x12348) = *(undefined8 *)(lVar1 + 0x728);
      uVar5 = *(undefined8 *)(lVar1 + 0x720);
      *(undefined8 *)(lVar2 + 0x12338) = *(undefined8 *)(lVar1 + 0x718);
      *(undefined8 *)(lVar2 + 0x12340) = uVar5;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulonglong *)(lVar2 + 0x12348) ^ *(ulonglong *)(lVar2 + 0x123c8);
      auVar3 = vpor_avx(auVar4,*(undefined1 (*) [16])(lVar2 + 0x12338) ^
                               *(undefined1 (*) [16])(lVar2 + 0x123b8));
      *(ulonglong *)(lVar2 + 0x12520) =
           (ulonglong)((uint)(auVar3 != (undefined1  [16])0x0) << 0x1b) |
           *(ulonglong *)(lVar2 + 0x12520) & 0xfffffffff7ffffff;
    }
  }
  return lVar7;
}

