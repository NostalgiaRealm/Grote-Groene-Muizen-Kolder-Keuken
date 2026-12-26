
/* ==== FUN_13d8_0512 @ 13d8:0512 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0512(void)
 * body: 13d8:0512-13d8:0566
 */

void __stdcall16far FUN_13d8_0512(uint param_1,long *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  if ((*param_2 != 0) || (param_1 != 0)) {
    puVar4 = (undefined4 *)FUN_13d8_0874(1,param_2,param_3);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = (undefined2)((ulong)*puVar4 >> 0x10);
      iVar2 = (int)*puVar4;
      uVar1 = *(undefined2 *)(iVar2 + 0xe);
      *(uint *)(iVar2 + 0xc) = param_1 & 0xc | *(uint *)(iVar2 + 0xc) & 0xfff3;
      *(undefined2 *)(iVar2 + 0xe) = uVar1;
    }
  }
  return;
}


