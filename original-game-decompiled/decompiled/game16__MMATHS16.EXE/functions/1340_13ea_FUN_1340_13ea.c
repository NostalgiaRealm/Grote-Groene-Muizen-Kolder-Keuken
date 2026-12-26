
/* ==== FUN_1340_13ea @ 1340:13ea ==== 
 * signature: undefined __stdcall16far FUN_1340_13ea(void)
 * body: 1340:13ea-1340:1431
 */

void __stdcall16far FUN_1340_13ea(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_82;
  undefined1 local_80 [126];
  
  if (DAT_1610_05aa != 0) {
    LSTRCPY(unaff_CS,param_1,param_2,local_80);
    local_82 = LSTRLEN();
    ESCAPE((uint *)&UINT_1610_1740,0,&local_82,unaff_SS,0x250000);
  }
  return;
}


