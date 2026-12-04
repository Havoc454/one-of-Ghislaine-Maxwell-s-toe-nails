/* 141258ad0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141258ae0(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  ushort in_stack_ffffffffffffff88;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  FUN_1402e6e70(param_1,0xb);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar4 + 0x12a8);
  lVar5 = *plVar1;
  FUN_14249d0f0(1,lVar5,0x2f3633ca);
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x58);
  FUN_1403c9760(1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,0,0,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  bVar3 = *(byte *)(*plVar4 + 0x1294);
  FUN_145338ca0(0);
  FUN_145004200(0);
  JumpTo_1453393b0_145338c90();
  FUN_14060ee00();
  JumpTo_144fc6c00_140119fe0();
  FUN_14060ee00();
  FUN_143a25660();
  uVar8 = ReadGlobalU64_147665bc0_144e6b070();
  FUN_145338cf0(uVar8);
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  FUN_143275380();
  FUN_14337d900(*(undefined4 *)(param_1 + 8));
  FUN_142622eb0();
  FUN_143373eb0();
  JumpTo_143372b00_143372af0();
  JumpTo_143372e20_143372e10();
  cVar7 = JumpTo_144dbcd50_1401d9900();
  if (cVar7 != '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar10 = *plVar1;
    lVar9 = FUN_1401a5110();
    if ((lVar9 != 0) &&
       (lVar11 = *(longlong *)(lVar9 + 8), (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8
       )) {
      uStack_50 = CONCAT44(CONCAT22(uStack_50._6_2_,*(undefined2 *)(lVar9 + 0x16)),
                           *(undefined4 *)(lVar9 + 0x12));
      *(undefined1 *)(lVar10 + 0x121a4) = 1;
      in_stack_ffffffffffffff88 = 0x103;
      FUN_144dbce00(lVar10,0,lVar11,&uStack_50,0x103);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar10 = *plVar1;
    lVar9 = FUN_1401a5130();
    if ((lVar9 != 0) &&
       (lVar11 = *(longlong *)(lVar9 + 8), (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8
       )) {
      uStack_50 = CONCAT44(CONCAT22(uStack_50._6_2_,*(undefined2 *)(lVar9 + 0x16)),
                           *(undefined4 *)(lVar9 + 0x12));
      *(undefined1 *)(lVar10 + 0x121a4) = 1;
      in_stack_ffffffffffffff88 = 0x103;
      FUN_144dbce00(lVar10,0,lVar11,&uStack_50,0x103);
    }
    FUN_142030a80(0);
    FUN_141f8dcc0(1,2);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar10 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      *(undefined2 *)(lVar10 + 0x12741) = 0x200;
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar10 = *plVar1;
      }
    }
    else {
      lVar10 = *plVar1;
      *(undefined2 *)(lVar10 + 0x12741) = 0x200;
    }
    JumpTo_1404d5880_1452d22e0(lVar10,0x1d);
    FUN_1400c4de0(0);
    uVar8 = uRam0000000149188b78;
    lVar10 = ReadGlobalU64_147b99ec0_14131e9c0();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uStack_50 = lVar10;
    FUN_1450a5da0(*plVar1,lVar10 != 0,&uStack_50,uVar8,in_stack_ffffffffffffff88 & 0xff00,0,0,1);
    JumpTo_144f12be0_14008e9f0();
    FUN_14060ecf0(param_1,1,0);
    JumpTo_144f12be0_14008e9f0();
    FUN_1400c4de0(1);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar10 = *plVar1;
    if (*(char *)(lVar10 + 0x1237c) == '\x01') {
      *(undefined1 *)(lVar10 + 0x1237c) = 0;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar10 = *plVar1;
    }
    JumpTo_144fa7ad0_144fa7ab0(lVar10);
    FUN_140a689a0();
  }
  FUN_14131e640();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar10 = param_1 + 0x7c0 + (ulonglong)bVar3 * 0x730;
  FUN_140369a50(*plVar1,0x6b);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,0,0,0);
  FUN_145003ee0(lVar10);
  FUN_1413042a0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,1,1,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar11 = ReadGlobalU64_147665bc0_144e6b070();
  lVar9 = *(longlong *)(lVar11 + 8);
  if ((ushort)(*(short *)(lVar9 + 0x12) - 1U) < _DAT_14a943ab8) {
    lVar6 = *plVar1;
    uStack_50 = CONCAT44(CONCAT22(uStack_50._6_2_,*(undefined2 *)(lVar11 + 0x1c)),
                         *(undefined4 *)(lVar11 + 0x18));
    *(undefined1 *)(lVar6 + 0x121a4) = 1;
    FUN_144dbce00(lVar6,0,lVar9,&uStack_50,0x103);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x6c);
  FUN_143275470();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1453fa0a0(*plVar1);
  FUN_145004160();
  FUN_1432b9e60(param_1);
  FUN_140369a80(param_1,0xb,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1453f9fa0(*plVar1);
  FUN_145003ee0(lVar10);
  FUN_1450cc3c0(0);
  FUN_143276190();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x6d);
  FUN_14358f5a0(1);
  FUN_143598ef0();
  FUN_1435942a0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,1,1,1);
  FUN_143278690();
  FUN_1432769c0();
  FUN_140a52d90();
  FUN_143598fe0();
  FUN_143277050();
  FUN_1455798b0();
  uVar8 = uRam0000000149188b78;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140862b10(*plVar1,uVar8,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar10 = *plVar1;
  lVar9 = ReadGlobalU64_147665bc0_144e6b070();
  if ((lVar9 != 0) &&
     (lVar11 = *(longlong *)(lVar9 + 8), (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_50 = CONCAT44(CONCAT22(uStack_50._6_2_,*(undefined2 *)(lVar9 + 0x1c)),
                         *(undefined4 *)(lVar9 + 0x18));
    *(undefined1 *)(lVar10 + 0x121a4) = 1;
    FUN_144dbce00(lVar10,0,lVar11,&uStack_50,0x113);
  }
  FUN_140cfacb0();
  uStack_48 = 0x3f800000;
  uStack_44 = 0x3f800000;
  uStack_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  FUN_144f192a0(0xffffffff,0,&uStack_48,1);
  FUN_144fc6c00();
  FUN_142035f00();
  FUN_1435d7dc0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar10 = *plVar1;
  lVar9 = ReadGlobalU64_147665b58_145425710();
  if ((lVar9 != 0) &&
     (lVar11 = *(longlong *)(lVar9 + 8), (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_50 = CONCAT44(CONCAT22(uStack_50._6_2_,*(undefined2 *)(lVar9 + 0x16)),
                         *(undefined4 *)(lVar9 + 0x12));
    *(undefined1 *)(lVar10 + 0x121a4) = 1;
    FUN_144dbce00(lVar10,1,lVar11,&uStack_50,0x105);
  }
  FUN_143599560();
  FUN_14359a320();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x6e);
  FUN_14327b920();
  FUN_143591060();
  FUN_140140590();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x6f);
  FUN_143595e10();
  FUN_143596520();
  FUN_1404d57c0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1453f9fa0_140862780(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  FUN_1435984b0();
  FUN_14200f610();
  if (iRam000000014760e1f4 == 0x2f3633ca) {
    pcVar2 = (char *)(lVar5 + 0x12294);
    *pcVar2 = *pcVar2 + -1;
  }
  return;
}

