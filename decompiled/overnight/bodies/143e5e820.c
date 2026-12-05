/* 143e5e820 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e5e820(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  lVar2 = _DAT_14a9b3e18;
  if (*(uint *)(_DAT_14a9b3e18 + 0xac) <= *(uint *)(param_2 + 0x20)) {
    return;
  }
  plVar1 = *(longlong **)(_DAT_14a9b3e18 + 0xb0 + (ulonglong)*(uint *)(param_2 + 0x20) * 8);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
  FUN_144fa3fa0(*(undefined8 *)(_DAT_14a9b3e18 + 0x40138),plVar1);
  FUN_144f9ff90(lVar2,plVar1);
  FUN_144fa5100(*(undefined8 *)(lVar2 + 0x40138),plVar1);
  cVar3 = FUN_144f9ff60(plVar1);
  if (cVar3 == '\0') {
    puVar5 = (uint *)(plVar1 + 0x11);
    uVar4 = 0x20000000;
    goto code_r0x000144f9fe8e;
  }
  cVar3 = FUN_144f9ff30(plVar1);
  if (cVar3 == '\0') {
    if (((int)plVar1[0xe] == 9) && ((*(byte *)(plVar1 + 0x1b) & 1) != 0)) {
      FUN_1401ae770(plVar1,0x268);
    }
    *(byte *)(plVar1 + 0x11) = *(byte *)(plVar1 + 0x11) | 8;
code_r0x000144f9fe1a:
    FUN_144fa5620(lVar2,*(undefined8 *)(lVar2 + 0x40138),plVar1);
  }
  else {
    FUN_1400fefa0(lVar2,plVar1,*(undefined8 *)(lVar2 + 0x40138));
    if (((*(byte *)(plVar1 + 0x11) & 8) != 0) ||
       ((plVar1[0x4a] != 0 && (cVar3 = FUN_144f9fed0(plVar1), cVar3 != '\0'))))
    goto code_r0x000144f9fe1a;
  }
  *(byte *)((longlong)plVar1 + 0x8b) = *(byte *)((longlong)plVar1 + 0x8b) | 0x20;
  cVar3 = FUN_144f9fed0(plVar1);
  if (cVar3 != '\0') {
    *(byte *)((longlong)plVar1 + 0x8b) = *(byte *)((longlong)plVar1 + 0x8b) | 0x10;
  }
  if (*(code **)(*plVar1 + 0x3c0) == ReturnZeroStartupCallback) {
    return;
  }
  cVar3 = (**(code **)(*plVar1 + 0x3c0))(plVar1,*(undefined8 *)(lVar2 + 0x40138));
  if (cVar3 == '\0') {
    return;
  }
  puVar5 = (uint *)(lVar2 + 0x1ad8);
  uVar4 = 4;
code_r0x000144f9fe8e:
  *puVar5 = *puVar5 | uVar4;
  return;
}

