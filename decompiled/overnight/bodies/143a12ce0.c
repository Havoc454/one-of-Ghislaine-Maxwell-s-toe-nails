/* 143a12ce0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a12ce0(longlong *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  char cVar4;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  
  lVar3 = *param_1;
  lVar1 = *(longlong *)(lVar3 + 0x1160);
  cVar4 = FUN_1451e64e0(*(undefined4 *)(lVar1 + 0x9c));
  if (cVar4 == '\0') {
    FUN_141a61c00(_DAT_14ab56e30,lVar1);
  }
  if (((*(undefined8 **)(lVar3 + 0x12e8) != (undefined8 *)0x0) &&
      (puVar2 = (undefined4 *)**(undefined8 **)(lVar3 + 0x12e8), puVar2 != (undefined4 *)0x0)) &&
     (puVar2 != (undefined4 *)0x148759a80)) {
    auStack_48 = ZEXT816(0);
    uStack_38 = 0;
    uStack_20 = 0;
    auStack_30 = auStack_48;
    FUN_1403dd990(auStack_48,0x14a020cb0,*(undefined8 *)(lVar3 + 0x1160),*puVar2);
    FUN_1412cc170(0x149e49790,auStack_48);
  }
  *(byte *)(lVar3 + 0x1190) = *(byte *)(lVar3 + 0x1190) | 2;
  return;
}

