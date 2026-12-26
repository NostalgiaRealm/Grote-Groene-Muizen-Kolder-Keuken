
/* ==== FUN_1600_84a2 @ 1600:84a2 ==== 
 * signature: undefined __cdecl16far FUN_1600_84a2(void)
 * body: 1600:84a2-1600:8501
 */

void __cdecl16far
FUN_1600_84a2(undefined4 param_1,undefined4 *param_2,undefined1 *param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  *param_3 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x26) == 0 && *(int *)(iVar3 + 0x24) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0xe),
                          (undefined2 *)&DAT_1610_208e,0x15c8);
    *(undefined2 *)(iVar3 + 0x24) = uVar2;
    *(undefined2 *)(iVar3 + 0x26) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x14);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),9,0,
                     (undefined1 *)param_3,param_3._2_2_,param_4,param_5,
                     *(undefined2 *)(iVar3 + 0x24),*(undefined2 *)(iVar3 + 0x26));
  return;
}


