
/* ==== FUN_1008_0fde @ 1008:0fde ==== 
 * signature: undefined __cdecl16far FUN_1008_0fde(void)
 * body: 1008:0fde-1008:1028
 */

/* WARNING: Removing unreachable block (ram,0x10080ff6) */

undefined2 __cdecl16far FUN_1008_0fde(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar4 = (*pcVar1)(unaff_BP + 1);
  if ((int)uVar4 == -1) {
    DAT_1610_14d6 = 0x16;
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    puVar2 = (undefined2 *)param_2;
    puVar2[2] = (int)uVar4;
    puVar2[1] = in_BX;
    puVar2[3] = in_CX;
    *param_2 = (int)((ulong)uVar4 >> 0x10);
    uVar3 = 0;
  }
  return uVar3;
}


