/* 142e08ef0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e08ef0(void)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  plVar4 = plRam000000014875b708;
  _DAT_147c73e30 = &UNK_146727710;
  if (plRam000000014875b708 == (longlong *)0x0) {
    return;
  }
  if (((char)plRam000000014875b708[2] != '\x01') ||
     (uVar1 = *(ushort *)(plRam000000014875b708 + 1), (ulonglong)uVar1 == 0)) {
    return;
  }
  uVar7 = 0;
code_r0x0001414407a4:
  lVar3 = *(longlong *)(*plVar4 + uVar7 * 8);
  puVar5 = *(undefined8 **)(lVar3 + 0x10);
  uVar2 = *(ushort *)(lVar3 + 0x18);
  puVar6 = puVar5 + uVar2;
  if (uVar2 != 0) {
    lVar8 = (ulonglong)uVar2 << 3;
code_r0x0001414407c7:
    if ((undefined *)*puVar5 != &DAT_147c73e30) goto code_r0x0001414407cc;
    if (lVar8 != 8) {
      lVar9 = 8;
      puVar6 = puVar5;
      do {
        if (*(undefined **)((longlong)puVar5 + lVar9) != &DAT_147c73e30) {
          *puVar6 = *(undefined **)((longlong)puVar5 + lVar9);
          puVar6 = puVar6 + 1;
        }
        lVar9 = lVar9 + 8;
      } while (lVar8 != lVar9);
      goto code_r0x000141440808;
    }
  }
  puVar6 = puVar5;
  goto code_r0x000141440808;
code_r0x0001414407cc:
  puVar5 = puVar5 + 1;
  lVar8 = lVar8 + -8;
  if (lVar8 == 0) goto code_r0x0001414407d6;
  goto code_r0x0001414407c7;
code_r0x0001414407d6:
code_r0x000141440808:
  FUN_14147b9f0(lVar3 + 0x10,puVar6);
  uVar7 = uVar7 + 1;
  if (uVar7 == uVar1) {
    return;
  }
  goto code_r0x0001414407a4;
}

