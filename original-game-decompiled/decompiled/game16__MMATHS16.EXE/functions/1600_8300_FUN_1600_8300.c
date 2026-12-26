
/* ==== FUN_1600_8300 @ 1600:8300 ==== 
 * signature: undefined __cdecl16far FUN_1600_8300(void)
 * body: 1600:8300-1600:8358
 */

void __cdecl16far
FUN_1600_8300(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1e) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0xe),
                          (undefined2 *)&DAT_1610_2074,0x15c8);
    *(undefined2 *)(iVar3 + 0x1c) = uVar2;
    *(undefined2 *)(iVar3 + 0x1e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x18);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),8,0,param_3,
                     param_4,param_5,param_6,*(undefined2 *)(iVar3 + 0x1c),
                     *(undefined2 *)(iVar3 + 0x1e));
  return;
}


