
/* ==== FUN_13e8_0316 @ 13e8:0316 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0316(void)
 * body: 13e8:0316-13e8:0372;13e8:0374-13e8:038d
 */

void __stdcall16far FUN_13e8_0316(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_082c();
  FUN_1010_0446(0,puVar2);
  cVar1 = FUN_1218_0d98(param_1,param_2,*(undefined4 *)(param_1 + 0xc),*puVar2);
  if (cVar1 != '\0') {
    FUN_1010_0474(0,puVar2);
    *(undefined4 *)(param_1 + 0x1a) = puVar2;
    return;
  }
  FUN_1058_0a5e(puVar2);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


