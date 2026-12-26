
/* ==== FUN_10c8_0298 @ 10c8:0298 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0298(void)
 * body: 10c8:0298-10c8:02e1
 */

bool __stdcall16far FUN_10c8_0298(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
  FUN_1170_0f02(local_108,unaff_SS,param_1);
  puVar2 = (undefined2 *)0x1188;
  FUN_1188_0008(local_108,unaff_SS,local_108,unaff_SS);
  if (DAT_1610_0b36 != '\0') {
    puVar2 = (undefined2 *)&DAT_1610_1450;
    FUN_1450_37be(local_108,unaff_SS);
  }
  iVar1 = FUN_1008_1838(puVar2,local_108);
  return iVar1 == 0;
}


