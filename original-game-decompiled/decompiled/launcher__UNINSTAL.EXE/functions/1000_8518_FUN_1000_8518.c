
/* ==== FUN_1000_8518 @ 1000:8518 ==== 
 * signature: undefined __cdecl16near FUN_1000_8518(void)
 * body: 1000:8518-1000:8579
 */

void __cdecl16near FUN_1000_8518(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_1008_07ac != 0 || DAT_1008_07aa != 0) {
    uVar3 = param_2;
    uVar4 = DAT_1008_03f6;
    uVar5 = DAT_1008_03f8;
    iVar1 = LSTRLEN(unaff_CS,param_1);
    uVar2 = Ordinal_14(0x1070,0,0,0,0,0,0,iVar1 + 1,iVar1 + 1 >> 0xf,param_2,param_1,uVar3,uVar4,
                       uVar5);
    Ordinal_11(0x1070,0,0,1000,0,0x4050,0,0,0,DAT_1008_07aa,DAT_1008_07ac,0xffff,0xffff,uVar2);
  }
  return;
}


