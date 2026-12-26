
/* ==== FUN_13e0_0a62 @ 13e0:0a62 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0a62(void)
 * body: 13e0:0a62-13e0:0aba
 */

void __stdcall16far FUN_13e0_0a62(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_8 [4];
  int local_4;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = ((int *)param_1)[1];
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    local_4 = iVar2;
    FUN_1010_0446(local_8,unaff_SS,puVar1,iVar2);
    uVar3 = FUN_1068_0574(puVar1,iVar2);
    DAT_1610_2d6a = FUN_1370_1ee4(*puVar1,0x56574349,uVar3);
    FUN_1010_0474(local_8,unaff_SS,puVar1,iVar2);
  }
  return;
}


