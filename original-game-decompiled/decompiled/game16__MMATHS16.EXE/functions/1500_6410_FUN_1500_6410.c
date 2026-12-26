
/* ==== FUN_1500_6410 @ 1500:6410 ==== 
 * signature: undefined __stdcall16far FUN_1500_6410(void)
 * body: 1500:6410-1500:644f
 */

undefined2 __stdcall16far FUN_1500_6410(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87e8 >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0x87e8;
  return *(undefined2 *)
          ((int)*(undefined4 *)*(undefined4 *)0x87ac +
           *(int *)(*(int *)(iVar1 + 0x4a) + iVar1 + param_1 * 0x2a) * 0xe + 0x18);
}


