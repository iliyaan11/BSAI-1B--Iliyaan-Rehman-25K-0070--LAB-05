#include <stdio.h>
int main(){
	int dev,sym;
	printf("Please select your device type:\n1.Laptop\n2.Smartphone\n3.Router\n");
	scanf("%d",&dev);
	if(dev==1){
		printf("Select a symptom code:\n10 for wont turn on\n20 for overheating\n30 for slow performance\n");
		scanf("%d",&sym);
		switch(sym){
			case 10:
				printf("Check power adapter and battery connections.\nAdditional Advice: Try a different power outlet. Remove battery and hold power button for 30 seconds.");
				break;
			case 20:
				printf("Clean fans and ensure proper ventilation.\nAdditional Advice: Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
				break;
			case 30:
				printf("Run system diagnostics and check resource usage.\nAdditional Advice: Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
				break;
		}
	}
	else if(dev==2){
		printf("Select a symptom code:\n10 for wont turn on\n20 for overheating\n30 for slow performance\n");
		scanf("%d",&sym);
		switch(sym){
			case 10:
				printf("Run battery calibration tool and check for background apps.\nAdditional Advice: Reduce screen brightness. Disable unnecessary connectivity features.");
				break;
			case 20:
				printf("Check SIM card and network settings.\nAdditional Advice: Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;
			case 30:
				printf("Perform screen calibration test.\nAdditional Advice: Clean screen surface. Restart device. Check for software updates.");
				break;
		}
	}
	else if(dev==3){
		printf("Select a symptom code:\n10 for wont turn on\n20 for overheating\n30 for slow performance\n");
		scanf("%d",&sym);
		switch(sym){
			case 10:
				printf("Check ISP status and router cables.\nAdditional Advice: Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
			case 20:
				printf("Reposition router and check antenna connections.\nAdditional Advice: Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;
			case 30:
				printf("Check MAC filtering and DHCP settings.\nAdditional Advice: Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
				break;
		}
	}
	else{
		printf("Select a valid device type/n.");
		return 0;
	}
		
	
}
