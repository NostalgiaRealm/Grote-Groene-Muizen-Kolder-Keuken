
/* ==== FUN_1360_09bc @ 1360:09bc ==== 
 * signature: undefined __stdcall16far FUN_1360_09bc(void)
 * body: 1360:09bc-1360:0a02;1360:0a04-1360:0a3e
 */

void __stdcall16far FUN_1360_09bc(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1010_0770(&local_c,unaff_SS,param_1,param_2);
  iVar1 = local_c;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (*(int *)((int)DAT_1610_07f2 + 0xc) != 0) {
    FUN_1360_0220(&local_c,unaff_SS);
    FUN_1138_047e(local_6,local_8,local_a,local_c,param_1,param_2);
    return;
  }
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    local_4 = local_a;
    FUN_1360_0646(&local_a,unaff_SS,&local_c,unaff_SS);
    FUN_1168_0758(local_a - local_4,-(iVar1 - local_c),param_1,param_2);
  }
  return;
}


