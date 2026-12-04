/* 144d09850 | Ghidra decompilation */

void FUN_144d09850(undefined8 param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStack_20 [8];
  longlong lStack_18;
  
  if (*(char *)(param_2 + 0xb8) != '\0') {
    return;
  }
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 0x28) + 0x98);
  FUN_1417f52e0(auStack_20,0x82d,*(undefined8 *)(*(longlong *)(lVar2 + 0x10) + 0x218));
  FUN_1445e1130(lVar2,auStack_20);
  piVar1 = (int *)(lStack_18 + 0x18);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_140d0a190();
  }
  return;
}

