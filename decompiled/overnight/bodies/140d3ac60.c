/* 140d3ac60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d3ac70(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  FUN_140369a80(param_1,0x24,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  lVar3 = *plVar1;
  FUN_145003ee0(param_1 + 0x780);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x15);
  if (cRam00000001485284b4 == '\0') {
    JumpTo_1404d5880_1452d22e0(lVar3,0xf);
    FUN_1428f9850(*(undefined4 *)((longlong)iRam000000014a210d14 * 0x11e50 + 0x149188ef8));
    JumpTo_144fa7ad0_144fa7ab0(lVar3);
    cRam00000001485284b4 = '\x01';
  }
  lVar6 = FUN_1450cc950();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if ((ushort)(*(short *)(lVar6 + 0x12) - 1U) < _DAT_14a943ab8) {
    uStack_24 = *(undefined2 *)(*(longlong *)(lVar6 + 0x28) + 0x16);
    lVar4 = *plVar1;
    uStack_28 = *(undefined4 *)(*(longlong *)(lVar6 + 0x28) + 0x12);
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    FUN_144dbce00(lVar4,0,lVar6,&uStack_28,0x103);
  }
  FUN_1401025a0();
  FUN_1403c9760(0);
  FUN_14249d0f0(1,lVar3,0x65555136);
  uVar5 = FUN_141f91a10();
  FUN_144e7f410(uVar5);
  FUN_14249d1a0(lVar3,0x65555136);
  FUN_145003f30((longlong)iRam000000014a210d14 * 0x730 + 0x14a94bbb0,1);
  FUN_14545bfa0();
  FUN_14337c5d0();
  JumpTo_1404d5880_1452d22e0(lVar3,1);
  FUN_1435d6320(0);
  JumpTo_144fa7ad0_144fa7ab0(lVar3);
  FUN_141217ca0();
  FUN_141d26950();
  FUN_1425e4f60();
  FUN_1439ea440();
  FUN_143382da0();
  JumpTo_140cfd9f0_140cfd9e0();
  JumpTo_1411707e0_1411707d0();
  JumpTo_140124b10_14011f840();
  FUN_140b5c790();
  FUN_1432af080();
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

