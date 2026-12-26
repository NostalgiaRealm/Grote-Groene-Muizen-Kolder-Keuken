
/* ==== FUN_1300_1676 @ 1300:1676 ==== 
 * signature: undefined __stdcall16far FUN_1300_1676(void)
 * body: 1300:1676-1300:16b9
 */

void __stdcall16far FUN_1300_1676(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar3 = GETDLGCTRLID();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = *(undefined4 *)*(undefined4 *)((int)param_2 + 0x82);
  uVar1 = *(undefined2 *)((int)uVar2 + 0x10);
  iVar4 = FUN_1300_12c6(1,uVar3,uVar1,(int)param_2,uVar5);
  if (iVar4 == 0) {
    FUN_1300_12c6(1,0,uVar1,param_2);
  }
  return;
}


