
/* ==== FUN_10d0_0098 @ 10d0:0098 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0098(void)
 * body: 10d0:0098-10d0:00e9
 */

undefined4 __stdcall16far FUN_10d0_0098(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar1 = *(undefined4 *)
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x87a4 + (int)param_2 * 0x16 + 8);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    return CONCAT22(*(undefined2 *)(iVar2 + (int)param_1 * 0xc + 0x56),
                    *(undefined2 *)(iVar2 + (int)param_1 * 0xc + 0x54));
  }
  return 0;
}


