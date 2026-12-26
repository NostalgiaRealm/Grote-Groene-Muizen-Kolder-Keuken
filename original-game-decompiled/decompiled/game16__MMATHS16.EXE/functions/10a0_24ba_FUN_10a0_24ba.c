
/* ==== FUN_10a0_24ba @ 10a0:24ba ==== 
 * signature: undefined __cdecl16far FUN_10a0_24ba(void)
 * body: 10a0:24ba-10a0:2554
 */

void __cdecl16far FUN_10a0_24ba(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  
  cVar2 = FUN_10a0_24b6();
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_1018_046e();
    uVar5 = in_DX;
    puVar4 = (undefined4 *)FUN_1018_046e();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
    **(long **)*(undefined4 *)((int)*puVar3 + 6) = **(long **)*(undefined4 *)((int)uVar1 + 0x2a) + 1
    ;
    FUN_1198_0934(0,0,0);
    uVar5 = extraout_DX;
    puVar3 = (undefined4 *)FUN_1018_046e();
    uVar6 = uVar5;
    puVar4 = (undefined4 *)FUN_1018_046e();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
    **(undefined4 **)*(undefined4 *)((int)*puVar3 + 6) =
         **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a);
    DAT_1610_0cb6 = 0;
  }
  return;
}


