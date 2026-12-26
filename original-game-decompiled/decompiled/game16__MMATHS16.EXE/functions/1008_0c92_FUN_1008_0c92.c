
/* ==== FUN_1008_0c92 @ 1008:0c92 ==== 
 * signature: undefined FUN_1008_0c92(void)
 * body: 1008:0c92-1008:0d65
 */

/* WARNING: Removing unreachable block (ram,0x10080d11) */
/* WARNING: Removing unreachable block (ram,0x10080cc0) */
/* WARNING: Removing unreachable block (ram,0x10080cc7) */
/* WARNING: Removing unreachable block (ram,0x10080ccd) */
/* WARNING: Removing unreachable block (ram,0x10080ce4) */
/* WARNING: Removing unreachable block (ram,0x10080cdd) */
/* WARNING: Removing unreachable block (ram,0x10080ce6) */
/* WARNING: Removing unreachable block (ram,0x10080ce8) */
/* WARNING: Removing unreachable block (ram,0x10080cfd) */
/* WARNING: Removing unreachable block (ram,0x10080d18) */
/* WARNING: Removing unreachable block (ram,0x10080d1a) */
/* WARNING: Removing unreachable block (ram,0x10080d22) */
/* WARNING: Removing unreachable block (ram,0x10080d3b) */
/* WARNING: Removing unreachable block (ram,0x10080d34) */
/* WARNING: Removing unreachable block (ram,0x10080d3d) */
/* WARNING: Removing unreachable block (ram,0x10080cef) */
/* WARNING: Removing unreachable block (ram,0x10080cf7) */
/* WARNING: Removing unreachable block (ram,0x10080d53) */

void FUN_1008_0c92(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  
  if (((param_2 < DAT_1610_14e8) || (DAT_1610_1648 == 0)) || (2 < param_2)) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(byte *)(param_2 + 0x14ee) = *(byte *)(param_2 + 0x14ee) & 0xfd;
    }
  }
  FUN_1008_31e9();
  return;
}


