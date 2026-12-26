
/* ==== FUN_12d8_0faa @ 12d8:0faa ==== 
 * signature: undefined __cdecl16far FUN_12d8_0faa(void)
 * body: 12d8:0faa-12d8:0fea
 */

void __cdecl16far FUN_12d8_0faa(void)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(char *)0x913c != '\0') {
    puVar1 = (undefined4 *)FUN_11b8_133c(local_12);
    local_a = *puVar1;
    uStack_6 = puVar1[1];
    FUN_1290_0056(&local_a,unaff_SS);
    return;
  }
  DAT_1610_2a18 = 0;
  return;
}


