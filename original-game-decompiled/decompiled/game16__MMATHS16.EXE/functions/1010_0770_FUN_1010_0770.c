
/* ==== FUN_1010_0770 @ 1010:0770 ==== 
 * signature: undefined __stdcall16far FUN_1010_0770(void)
 * body: 1010:0770-1010:07b8;1010:07ba-1010:07d5
 */

void __stdcall16far FUN_1010_0770(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar1 = *(int *)((int)*param_2 + 10);
  if (((iVar1 == 0) || (*(int *)&DAT_1610_080c == iVar1)) || (*(int *)&DAT_1610_080e == iVar1)) {
    FUN_1010_0742((undefined2)param_1,param_1._2_2_,
                  CONCAT22((int)((ulong)*param_2 >> 0x10),(int)*param_2 + 2));
  }
  else {
    GETRGNBOX(unaff_CS,(undefined2)param_1,param_1._2_2_);
    FUN_1080_0e68((int)*param_2 + 2,(int)((ulong)*param_2 >> 0x10),(undefined2)param_1,param_1._2_2_
                 );
  }
  return;
}


