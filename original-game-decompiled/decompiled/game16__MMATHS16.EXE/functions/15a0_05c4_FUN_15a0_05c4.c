
/* ==== FUN_15a0_05c4 @ 15a0:05c4 ==== 
 * signature: undefined __stdcall16far FUN_15a0_05c4(void)
 * body: 15a0:05c4-15a0:05f0;15a0:05f2-15a0:060a;15a0:060c-15a0:0634
 */

byte __stdcall16far FUN_15a0_05c4(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_CS;
  
  iVar4 = 0;
  puVar1 = (undefined1 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = GETMENUSTRING(unaff_CS,0x1040400,(undefined1 *)CONCAT22(uVar3,puVar1 + 1),param_2 + -1);
  iVar5 = iVar2;
  if (0 < iVar2) {
    do {
      iVar5 = iVar4;
      if (puVar1[iVar4 + 1] == '\t') break;
      iVar4 = iVar4 + 1;
      iVar5 = iVar2;
    } while (iVar4 < iVar2);
  }
  puVar1[iVar5 + 1] = 0;
  iVar2 = iVar5;
  if (0xff < iVar5) {
    iVar2 = 0xff;
  }
  *param_1 = (char)iVar2;
  return -(iVar5 == 0) & 2;
}


