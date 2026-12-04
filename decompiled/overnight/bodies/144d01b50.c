/* 144d01b50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_144d01a10(void)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_28 [8];
  
  FUN_140644b10(auStack_28,0);
  FUN_140cdd0f0();
  FUN_140644920(auStack_28);
  FUN_140644b10(auStack_28,1);
  FUN_140cdd0f0();
  FUN_140644920(auStack_28);
  FUN_140644b10(auStack_28,2);
  FUN_140cdd0f0();
  FUN_140644920(auStack_28);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1470);
    cVar2 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    uVar6 = *(undefined8 *)(lVar3 + 0x3990);
    puVar5 = (undefined8 *)(lVar3 + 0x3990);
    *(undefined8 *)(lVar3 + 0x3990) = 0;
    if (cVar2 == '\0') {
      FUN_1455db994();
    }
  }
  else {
    lVar3 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1470);
    uVar6 = *(undefined8 *)(lVar3 + 0x3990);
    puVar5 = (undefined8 *)(lVar3 + 0x3990);
    *(undefined8 *)(lVar3 + 0x3990) = 0;
  }
  plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar4 + 0x1478);
  (**(code **)(*(longlong *)*puVar1 + 0x68))();
  FUN_144046c20();
  if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  (**(code **)(*(longlong *)*puVar1 + 0x70))();
  *puVar5 = uVar6;
  return;
}

