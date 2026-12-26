
/* ==== FUN_1430_090c @ 1430:090c ==== 
 * signature: undefined __stdcall16far FUN_1430_090c(void)
 * body: 1430:090c-1430:0953
 */

void __stdcall16far FUN_1430_090c(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x16fc) = 1;
    iVar1 = FUN_1180_0a1c(0x4b0,param_1 + 0xc78,param_2,param_1 + 0x648,param_2,
                          *(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x16fd) = 1;
    }
  }
  return;
}


