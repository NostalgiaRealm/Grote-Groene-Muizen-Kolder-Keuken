
/* ==== FUN_1558_0c9c @ 1558:0c9c ==== 
 * signature: undefined __stdcall16far FUN_1558_0c9c(void)
 * body: 1558:0c9c-1558:0cdc;1558:0cde-1558:0ce2;1558:0ce4-1558:0ce8;1558:0cea-1558:0d05
 */

void __stdcall16far FUN_1558_0c9c(int param_1,int param_2,undefined4 *param_3)

{
  long lVar1;
  undefined2 local_4;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    if (param_2 == 0) {
      if (param_1 == 0x1f) {
        local_4 = 4;
      }
      else if (param_1 == 0x187) {
        local_4 = 1;
      }
      else if (param_1 == 0x232) {
        local_4 = 3;
      }
      else if (param_1 == 0x233) {
        local_4 = 2;
      }
    }
    *(undefined2 *)((int)lVar1 + 0x18) = local_4;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


