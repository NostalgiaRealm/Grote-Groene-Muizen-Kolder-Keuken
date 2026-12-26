
/* ==== FUN_1600_8d64 @ 1600:8d64 ==== 
 * signature: undefined __cdecl16far FUN_1600_8d64(void)
 * body: 1600:8d64-1600:8ddb
 */

undefined2 __cdecl16far FUN_1600_8d64(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_6 [2];
  
  if (*(int *)(param_1 + 0x4e) == 0 && *(int *)(param_1 + 0x4c) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),0x2134,
                          0x15c8);
    *(undefined2 *)(param_1 + 0x4c) = uVar2;
    *(undefined2 *)(param_1 + 0x4e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  lVar5 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),2,0,
                             local_6);
  if (lVar5 != 0) {
    puVar4 = local_6;
    for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0;
    }
  }
  return local_6[0];
}


