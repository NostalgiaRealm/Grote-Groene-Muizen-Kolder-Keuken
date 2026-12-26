
/* ==== FUN_1500_6d5c @ 1500:6d5c ==== 
 * signature: undefined __stdcall16far FUN_1500_6d5c(void)
 * body: 1500:6d5c-1500:6d6e;1500:6d70-1500:6d9f
 */

undefined2 __stdcall16far FUN_1500_6d5c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0) {
    return 0xffff;
  }
  uVar1 = *(undefined4 *)
           *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x87a4 + param_2 * 0x16 + 0x1a);
  return *(undefined2 *)((int)uVar1 + param_1 * 0xe + 0x18);
}


