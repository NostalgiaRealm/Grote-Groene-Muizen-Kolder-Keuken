
/* ==== FUN_1258_0d48 @ 1258:0d48 ==== 
 * signature: undefined __cdecl16far FUN_1258_0d48(void)
 * body: 1258:0d48-1258:0efe
 */

void __cdecl16far FUN_1258_0d48(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_a [4];
  undefined4 local_6;
  
  DAT_1610_2dac = 0;
  DAT_1610_2daa = 0;
  uVar1 = FUN_1010_0410();
  local_6 = CONCAT22(in_DX,uVar1);
  puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
  DAT_1610_2870 = *puVar2;
  if (*(long *)((int)(undefined4 *)DAT_1610_29f0 + 0x8a) == 0) {
    uVar5 = FUN_11d8_1516();
    uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar2 = (undefined4 *)DAT_1610_29f0;
    *(undefined2 *)((int)puVar2 + 0x8a) = (int)uVar5;
    *(int *)(puVar2 + 0x23) = (int)((ulong)uVar5 >> 0x10);
  }
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x39f) = 0;
  *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe8) = 0;
  *(undefined2 *)((int)(undefined4 *)DAT_1610_29f0 + 0x386) = 0;
  *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0xe1) = 0;
  *(undefined2 *)((int)(undefined4 *)DAT_1610_29f0 + 0x376) = 0;
  *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0xde) = 0;
  *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0x20) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x82) = local_6;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x393) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x392) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x391) = 0;
  *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0x26) = 0;
  *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe3) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x39d) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0xaa) = local_6;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0xa2) = local_6;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0xa6) = 0x2a30;
  *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe7) = 1;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x39b) = 1;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x39a) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x9e) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x9a) = 0;
  *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe6) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x38f) = 0;
  iVar4 = 1;
  *(undefined2 *)((int)(undefined4 *)DAT_1610_29f0 + 0x96) = 0xffff;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    iVar3 = 0x18;
    do {
      FUN_1258_11f0(*(undefined4 *)
                     (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 + 8) * 0x166 +
                      *DAT_1610_0cc8 + -0x142),DAT_1610_29fc);
      iVar3 = iVar3 + 0x18;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  return;
}


