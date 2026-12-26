
/* ==== FUN_13d0_0b5e @ 13d0:0b5e ==== 
 * signature: undefined __stdcall16far FUN_13d0_0b5e(void)
 * body: 13d0:0b5e-13d0:0bb4
 */

void __stdcall16far FUN_13d0_0b5e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_46 [6];
  undefined1 local_2e [40];
  undefined4 *local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
  puVar6 = local_46;
  puVar4 = (undefined4 *)(undefined4 *)*param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
  FUN_13d0_08dc(local_46,unaff_SS);
  DAT_1610_2d6a =
       FUN_1410_037c(0xc,local_2e,unaff_SS,*(undefined4 *)((int)(undefined4 *)param_1 + 10));
  return;
}


