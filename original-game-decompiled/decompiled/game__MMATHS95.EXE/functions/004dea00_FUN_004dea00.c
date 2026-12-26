
/* ==== FUN_004dea00 @ 004dea00 ==== 
 * signature: undefined __stdcall FUN_004dea00(short param_1, void * param_2, size_t param_3)
 * body: 004dea00-004dea72
 */

void FUN_004dea00(short param_1,void *param_2,size_t param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  byte local_108;
  char local_107 [263];
  
  FUN_004de260(DAT_00510888,param_1,&local_108);
  if (local_108 == 0xff) {
    uVar2 = 0xffffffff;
    pcVar3 = local_107;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)local_108;
  }
  if ((int)param_3 < (int)uVar2) {
    uVar2 = param_3;
  }
  FID_conflict__memcpy(param_2,local_107,uVar2);
  *(undefined1 *)(uVar2 + (int)param_2) = 0;
  return;
}


