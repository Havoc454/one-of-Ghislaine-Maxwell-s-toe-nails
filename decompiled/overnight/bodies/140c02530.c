/* 140c02530 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140c02540(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong unaff_GS_OFFSET;
  
  FUN_140369a80(param_1,0x3a,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  FUN_140369a50(*(undefined8 *)(lVar2 + 0x12a8),0x20);
  FUN_145215a80();
  FUN_1450cc340(0x3f800000);
  FUN_1450d6c20();
  JumpTo_1450cf790_1450cc320();
  FUN_1450cf790();
  FUN_1450d7cd0();
  FUN_145003ee0(param_1 + 0x780);
  FUN_14206d740();
  FUN_143295ba0();
  FUN_14061b9b0(0x3a);
  FUN_143efcb40();
  FUN_1433ab960();
  JumpTo_140b275e0_140b275d0();
  FUN_1433ac080();
  FUN_141fab500();
  FUN_141fab480();
  FUN_1427c2270();
  FUN_143295c10(0x3a);
  if (lRam0000000148564288 != 0) {
    JumpTo_14011fc20_14011f870();
  }
  puVar1 = (undefined8 *)(lVar2 + 0x12a8);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar3 = FUN_144e6b090(*puVar1);
  FUN_14338ee10(uVar3);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*puVar1,0x21);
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

