
/* ==== FUN_1340_1afa @ 1340:1afa ==== 
 * signature: undefined __stdcall16far FUN_1340_1afa(void)
 * body: 1340:1afa-1340:1b30;1340:1b32-1340:1b43
 */

void __stdcall16far FUN_1340_1afa(undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
  if ((lVar1 != 0) && (*(long *)((int)lVar1 + 0x24) != 0)) {
    puVar2 = (undefined2 *)((int)lVar1 + 0x24);
    (*(code *)*puVar2)();
    return;
  }
  FUN_1340_18c0(param_1,param_2);
  return;
}


