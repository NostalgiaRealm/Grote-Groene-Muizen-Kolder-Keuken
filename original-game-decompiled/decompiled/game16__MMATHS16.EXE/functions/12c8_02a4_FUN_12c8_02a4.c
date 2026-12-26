
/* ==== FUN_12c8_02a4 @ 12c8:02a4 ==== 
 * signature: undefined __stdcall16far FUN_12c8_02a4(void)
 * body: 12c8:02a4-12c8:02c4;12c8:02c6-12c8:0323
 */

undefined4 * __stdcall16far FUN_12c8_02a4(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = FUN_1280_0c40();
  if ((cVar2 != '\0') && (puVar3 = (undefined4 *)FUN_1068_082c(), puVar3 != (undefined4 *)0x0)) {
    FUN_1010_0446(0,puVar3);
    cVar2 = FUN_1190_0000(param_1,param_2,*puVar3);
    puVar1 = puVar3;
    if (cVar2 == '\0') {
      puVar1 = (undefined4 *)0x0;
    }
    FUN_1010_0474(0,puVar3);
    return puVar1;
  }
  return (undefined4 *)0x0;
}


