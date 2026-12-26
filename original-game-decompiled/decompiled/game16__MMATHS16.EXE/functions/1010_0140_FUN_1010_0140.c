
/* ==== FUN_1010_0140 @ 1010:0140 ==== 
 * signature: undefined __stdcall16far FUN_1010_0140(void)
 * body: 1010:0140-1010:016c;1010:016e-1010:0180
 */

undefined4 __stdcall16far FUN_1010_0140(int param_1,int param_2)

{
  undefined2 unaff_SS;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  if (param_2 != 0 || param_1 != 0) {
    return CONCAT22(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  }
  *(undefined2 *)*(undefined4 *)0x28f4 = 0xff93;
  return 0;
}


