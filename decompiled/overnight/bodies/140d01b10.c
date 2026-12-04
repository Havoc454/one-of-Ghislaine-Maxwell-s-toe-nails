/* 140d01b10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d01b20(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  longlong unaff_GS_OFFSET;
  
  FUN_1452151f0(param_1,0x51,0);
  FUN_144fc6c00();
  FUN_14104eb80();
  FUN_143296470();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *plVar2;
  FUN_140369a50(*(undefined8 *)(lVar3 + 0x12a8),0x30);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar5 = *(uint *)(lVar6 + 0x12d8);
  if ((uVar5 & 6) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uVar5 = *(uint *)(lVar6 + 0x12d8);
    }
    lVar6 = 0x58;
    if ((uVar5 & 0x20) == 0) goto code_r0x000140d01be1;
  }
  lVar6 = 0x5c;
code_r0x000140d01be1:
  cVar4 = *(char *)((longlong)*(int *)(lVar6 + 0x14a210cb8) + 0x14a94e171);
  FUN_142618720(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),cVar4) & 0xffffffff);
  if (cVar4 == '\x01') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_145003ee0(param_1 + 0x4fb0 +
                  (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 0x730);
  }
  FUN_14337c990();
  cVar4 = FUN_140a05a60();
  if (cVar4 != '\0') {
    FUN_14114a640(2,*(undefined4 *)(param_1 + 8));
  }
  puVar1 = (undefined8 *)(lVar3 + 0x12a8);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1453fa0a0(*puVar1);
  FUN_1437528d0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1453f9fa0(*puVar1);
  FUN_145005a60();
  FUN_145005030(0x3f);
  FUN_145003ee0(0);
  FUN_145003f00();
  if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
     (cRam0000000148d7aaa0 == -1)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar3 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar3 + 0x12350)) {
      *(undefined8 *)(lVar3 + 0x12350) = 0;
      *(undefined8 *)(lVar3 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar3 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar3 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar3 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar3 + 0x12520) & 0xffffffffefffffff;
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xa18) = 0;
  FUN_140140590();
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

