
/* ==== FUN_00476980 @ 00476980 ==== 
 * signature: undefined4 __stdcall FUN_00476980(void)
 * body: 00476980-004769cb
 */

undefined4 FUN_00476980(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  
  puVar2 = PTR_FUN_005187c4;
  puVar1 = PTR_FUN_005187b8;
  PTR_FUN_005187b8 = FUN_0045d060;
  PTR_FUN_005187c4 = FUN_00404de0;
  uVar4 = FUN_00476910();
  if ((char)uVar4 == '\0') {
    do {
      uVar3 = FUN_00476940();
    } while (CONCAT31(extraout_var,uVar3) == 0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  PTR_FUN_005187b8 = puVar1;
  PTR_FUN_005187c4 = puVar2;
  return uVar5;
}


