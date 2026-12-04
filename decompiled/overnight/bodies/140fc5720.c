/* 140fc5720 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140fc5730(longlong param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  short sVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  undefined1 auVar8 [16];
  undefined1 auStack_758 [1848];
  
  FUN_1452151f0(param_1,0x43,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar5 = *plVar1;
  JumpTo_1404d5880_1452d22e0(*(undefined8 *)(lVar5 + 0x12a8),0);
  if (*(char *)(plVar1[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    lVar7 = param_1 + 2000 +
            (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 0x730;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
    }
  }
  else {
    lVar7 = param_1 + 2000 +
            (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 0x730;
  }
  lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar4 = *(uint *)(lVar6 + 0x12d8);
  if ((uVar4 & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uVar4 = *(uint *)(lVar6 + 0x12d8);
    }
    lVar6 = 0x58;
    if ((uVar4 & 0x20) == 0) goto code_r0x000140fc583d;
  }
  lVar6 = 0x5c;
code_r0x000140fc583d:
  plVar1 = (longlong *)(lVar5 + 0x12a8);
  if (*(char *)((longlong)*(int *)(lVar6 + 0x14a210cb8) + 0x14a94e171) == '\0') {
    Import_memcpy_145f40560(auStack_758,lVar7,0x730);
    FUN_140770ab0(auStack_758);
    FUN_145003ee0(auStack_758);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    sVar3 = sRam0000000149ab3998;
    lVar5 = *plVar1;
    if (*(short *)(lVar5 + 0x1236e) != sRam0000000149ab3998) {
      *(short *)(lVar5 + 0x1236e) = sRam0000000149ab3998;
      *(ulonglong *)(lVar5 + 0x12520) =
           (ulonglong)(*(short *)(lVar5 + 0x123ee) != sVar3) << 0x14 |
           *(ulonglong *)(lVar5 + 0x12520) & 0xffffffffffefffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar5 = *plVar1;
    }
    if (*(int *)(lVar5 + 0x12368) != 0xff) {
      *(undefined4 *)(lVar5 + 0x12368) = 0xff;
      *(ulonglong *)(lVar5 + 0x12520) =
           (ulonglong)((uint)(*(int *)(lVar5 + 0x123e8) != 0xff) << 0x19) |
           *(ulonglong *)(lVar5 + 0x12520) & 0xfffffffffdffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar5 = *plVar1;
    }
    if (*(short *)(lVar5 + 0x12378) != sRam00000001490a2e7a) {
      *(short *)(lVar5 + 0x12378) = sRam00000001490a2e7a;
      *(byte *)(lVar5 + 0x12522) = *(byte *)(lVar5 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar5 = *plVar1;
    }
    auVar8._8_4_ = 0x3f800000;
    auVar8._0_8_ = 0x3f8000003f800000;
    auVar8._12_4_ = 0x3f800000;
    auVar2 = vcmpps_avx(auVar8,*(undefined1 (*) [16])(lVar5 + 0x12310),4);
    if ((((SUB161(auVar2 >> 0x1f,0) & 1) != 0 || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar2 >> 0x5f,0) & 1) != 0) || auVar2[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar5 + 0x12310) = auVar8;
      auVar2 = vcmpps_avx(auVar8,*(undefined1 (*) [16])(lVar5 + 0x12390),4);
      *(ulonglong *)(lVar5 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar2 >> 0x1f,0) & 1) != 0 || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
                   (SUB161(auVar2 >> 0x5f,0) & 1) != 0) || auVar2[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar5 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar5 = *plVar1;
    }
    if (*(longlong *)(lVar5 + 0x12360) != -1) {
      *(undefined8 *)(lVar5 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar5 + 0x12522) = *(byte *)(lVar5 + 0x12522) | 0x20;
    }
    FUN_140139790(*(undefined4 *)(param_1 + 0xc));
    FUN_145003ee0(lVar7);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_145003da0();
  return;
}

