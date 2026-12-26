
/* ==== FUN_0049ad20 @ 0049ad20 ==== 
 * signature: undefined4 __stdcall FUN_0049ad20(int param_1)
 * body: 0049ad20-0049ade3
 */

undefined4 FUN_0049ad20(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  ushort local_c;
  int local_8;
  int local_4;
  
  uVar4 = 0;
  iVar2 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar2 == 0) {
    local_c = 0;
    local_10[0] = 0;
    local_8 = 0;
    local_4 = 0;
  }
  else {
    puVar5 = local_10;
    piVar3 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
    uVar4 = FUN_004ba000(piVar3,puVar5);
  }
  local_c = local_c & 0x7ff;
  if ((local_8 == 2) || ((local_8 == 0 && (local_4 == 2)))) {
    local_c = local_c | 0x8000;
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0x1454 + *(short *)(param_1 + 0x1a) * 0xc);
  *puVar1 = local_c | *puVar1 & 0x5800;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1456 + *(short *)(param_1 + 0x1a) * 0xc) =
       local_10[0];
  return uVar4;
}


