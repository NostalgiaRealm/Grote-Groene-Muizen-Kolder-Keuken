
/* ==== FUN_1550_004c @ 1550:004c ==== 
 * signature: undefined __stdcall16far FUN_1550_004c(void)
 * body: 1550:004c-1550:009e
 */

undefined2 __stdcall16far FUN_1550_004c(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
  cVar1 = FUN_1040_0e20(local_4,unaff_SS,*param_1);
  if (cVar1 != '\0') {
    DAT_1610_2d6a = FUN_1370_1f34();
    FUN_1040_0ab2(0,0,0x100000,*param_1);
    FUN_1040_0c48();
  }
  return DAT_1610_2d6a;
}


