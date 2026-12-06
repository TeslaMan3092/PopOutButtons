#import <UIKit/UIKit.h>
#import <Foundation/Foundation.h>

static inline UIImpactFeedbackStyle returnUIImpactFeedbackStyleForInt(int style) {
    switch (style) {
        case 1:
            return UIImpactFeedbackStyleSoft;
        case 2:
            return UIImpactFeedbackStyleLight;
        case 3:
            return UIImpactFeedbackStyleMedium;
        case 4:
            return UIImpactFeedbackStyleHeavy;
        case 5:
            return UIImpactFeedbackStyleRigid;
        default:
            return UIImpactFeedbackStyleLight;
    }
}