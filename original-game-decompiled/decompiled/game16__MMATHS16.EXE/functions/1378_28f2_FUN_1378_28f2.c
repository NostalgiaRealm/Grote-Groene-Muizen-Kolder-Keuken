
/* ==== FUN_1378_28f2 @ 1378:28f2 ==== 
 * signature: undefined __stdcall16far FUN_1378_28f2(void)
 * body: 1378:28f2-1378:2926
 */

void __stdcall16far FUN_1378_28f2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1090_0a3a(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x10);
    **(undefined2 **)*(undefined4 *)((int)uVar1 + 4) = 0;
  }
  return;
}


