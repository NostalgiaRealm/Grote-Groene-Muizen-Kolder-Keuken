
/* ==== FUN_1008_3c8c @ 1008:3c8c ==== 
 * signature: undefined __cdecl16far FUN_1008_3c8c(void)
 * body: 1008:3c8c-1008:3cc4
 */

/* WARNING: Removing unreachable block (ram,0x10083ca1) */

undefined2 __cdecl16far FUN_1008_3c8c(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 in_CL;
  undefined1 in_CH;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined1 *)param_1;
  *param_1 = in_CH;
  puVar2[1] = in_CL;
  puVar2[2] = extraout_DH;
  puVar2[3] = extraout_DL;
  return 0;
}


